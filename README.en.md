<div align="center">

# Texas Hold'em Poker Engine — C++ / TARS Game Server Source Code

**Real-time multiplayer poker server in C++ · PushServer · Player state management · .tars protocols · MIT License**

[Live docs site](https://deepseek7878.github.io/texas-holdem-engine/) · [Features](https://deepseek7878.github.io/texas-holdem-engine/features.html) · [Architecture](https://deepseek7878.github.io/texas-holdem-engine/architecture.html) · [Deployment](https://deepseek7878.github.io/texas-holdem-engine/deployment.html) · [FAQ](https://deepseek7878.github.io/texas-holdem-engine/faq.html)

[![GitHub stars](https://img.shields.io/github/stars/deepseek7878/texas-holdem-engine?style=for-the-badge)](https://github.com/deepseek7878/texas-holdem-engine/stargazers)
[![GitHub forks](https://img.shields.io/github/forks/deepseek7878/texas-holdem-engine?style=for-the-badge)](https://github.com/deepseek7878/texas-holdem-engine/network/members)
[![GitHub issues](https://img.shields.io/github/issues/deepseek7878/texas-holdem-engine?style=for-the-badge)](https://github.com/deepseek7878/texas-holdem-engine/issues)
[![License](https://img.shields.io/github/license/deepseek7878/texas-holdem-engine?style=for-the-badge)](https://github.com/deepseek7878/texas-holdem-engine/blob/main/LICENSE)
[![Site](https://img.shields.io/badge/site-online-16a34a?style=for-the-badge)](https://deepseek7878.github.io/texas-holdem-engine/)

</div>

---

[简体中文](README.md) | [繁體中文](README.zh-TW.md)

Texas Hold'em poker engine source code project: a **C++** slice of a real-time multiplayer poker server built on the **TARS** micro-service framework. The repository contains the push service (`PushServer`), online player state management (`UserStateProcessor`), push and player-state protocols (`.tars`), game parameters and AI card encoding, plus the client protocol and scene asset index (`client/`).

Use it as a **server base for an in-house poker platform**, an **architecture reference**, or a **starting point for second development**.

> **What the open-source repository covers (please read)**
> What ships here under the MIT License is the **server skeleton, push protocol, player state management and client asset index**.
> The full Texas Hold'em rule engine (dealing, betting rounds, all-in side-pot settlement, showdown comparison) and the complete Unity + XLua client project are part of the commercial build — they are **not** in this repository, and there is **no one-command demo**.

## Live documentation

| Page | Contents |
| --- | --- |
| [Home](https://deepseek7878.github.io/texas-holdem-engine/) | Overview, scope, module map, FAQ |
| [Features](https://deepseek7878.github.io/texas-holdem-engine/features.html) | Item-by-item comparison of the open-source slice and the full engine |
| [Architecture](https://deepseek7878.github.io/texas-holdem-engine/architecture.html) | Server layers, message flow, complete directory layout |
| [Deployment](https://deepseek7878.github.io/texas-holdem-engine/deployment.html) | TARS requirements, build steps, go-live checklist |
| [FAQ](https://deepseek7878.github.io/texas-holdem-engine/faq.html) | Scope, licensing, second development, commercial terms |

## Core modules

| Module | Files | What it does |
| --- | --- | --- |
| Push service | `PushServer.cpp` / `PushServer.h` | TARS Application lifecycle: config reload, online-user cleanup, server update, daily reset, online user / robot queries |
| Push implementation | `PushServantImp.h` | Assembles and dispatches downstream push messages |
| Player state | `UserStateProcessor.h` | Player state machine, validation and synchronisation |
| User info | `getuserinfo.cpp` / `getuserstatue.cpp` | Reads profile and online status |
| Protocols | `PushProto.tars` `PushServant.tars` `UserStateProto.tars` | RPC interfaces, request and response structures |
| Client protocols | `client/src/` `client/Proto/` | Lobby, table, club, tournament, chat and ranking protocol bytes with metadata |
| Scenes & activities | `client/Scenes/` | Sign-in, tasks, room activity and ranking panel protocol indexes |
| Game parameters | `gameparameter.h` | Game root object and room parameter entry point |
| AI card model | `nndef.h` / `nndef.cpp` / `nnlogic.h` | Card encoding (suit, rank, jokers) and inference interfaces |
| Infrastructure | `macros.h` `LogComm.h` `openlog.cpp` `Functor.h` `OuterFactoryImp.h` | Conversions, binary serialisation, logging, callback template, service factory |

## Repository layout

```text
texas-holdem-engine/
├── PushServer.cpp / PushServer.h      # TARS push service: lifecycle & ops commands
├── PushServantImp.h                  # Push service implementation
├── PushProto.tars                    # Push protocol definition
├── PushServant.tars                  # Push servant interface definition
├── UserStateProcessor.h              # Player state processing & state machine
├── UserStateProto.tars               # Player state protocol definition
├── getuserinfo.cpp / .h              # User information query
├── getuserstatue.cpp / .h            # User status query
├── gameparameter.h                   # Game root object & room parameters
├── nndef.cpp / nndef.h               # AI card encoding (suit / rank / joker)
├── nnlogic.h                         # AI decision interfaces
├── Functor.cpp / Functor.h           # Callback object template
├── macros.h                          # Conversions, serialisation & logging macros
├── LogComm.h / openlog.cpp           # Logging
├── OuterFactoryImp.h                 # Service factory implementation
├── makefile                          # TARS build script
├── client/                           # Client protocol, scene & XLua asset indexes
├── assets/Screenshots/               # Product screenshots
└── docs/                             # GitHub Pages documentation site
```

## Build notes

This repository is an **architecture and core code reference**; building it requires a local TARS framework and the `tarsproto` package:

```bash
# 1. Get the source
git clone https://github.com/deepseek7878/texas-holdem-engine.git
cd texas-holdem-engine

# 2. Prepare dependencies (adjust paths for your environment)
#    /usr/local/tars/cpp              -> TARS C++ framework
#    /home/tarsproto/XGame           -> tarsproto package
#    /usr/local/cpp_modules/wbl       -> wbl common library
#    /usr/local/cpp_modules/protobuf  -> protobuf

# 3. Build and deploy
make -f makefile
make xgame
```

The makefile includes `Comm`, `ConfigServer`, `RouterServer`, `DBAgentServer`, `HallServer`, `LoginServer` and `PushServer` protocol and service definitions from `tarsproto`; without them the link step cannot complete. See [Deployment](https://deepseek7878.github.io/texas-holdem-engine/deployment.html).

## Full engine capabilities (commercial build)

| Capability | Full engine |
| --- | --- |
| Texas Hold'em rules | Pre-flop / flop / turn / river / showdown, check, bet, call, raise, fold, all-in |
| Pots & settlement | Main pot, side pots, multi-player all-in distribution and showdown comparison |
| Hand evaluation & equity | 15 hand rankings, real-time Monte Carlo equity |
| Tables & rooms | 2–10 seats, multi-table concurrency, private rooms (friend games) and club rooms |
| Tournaments | SNG / MTT, blind level progression, registration, elimination and payout |
| Club & alliance | Member invitations, agent hierarchy and operations dashboard |
| Client | Full Unity + XLua client, hot update, multi-language |

## Use cases

- A server base for an in-house Texas Hold'em platform
- Reference for poker club / alliance / private-room extensions
- Protocol and integration reference on TARS + Protobuf
- Teaching material for the Hold'em flow, side pots and showdown settlement
- Card encoding and state structures for AI training environments
- Migrating the C++ server skeleton to your own stack

## FAQ

**Can I build and run this as-is?**
No. The makefile expects a local TARS framework and the `tarsproto` tree (Comm, ConfigServer, RouterServer, DBAgentServer, HallServer, LoginServer, PushServer), which are not part of this repository. Treat it as an architecture and core code reference.

**Why is there no Hold'em rule engine in the repo?**
The rule engine (dealing, betting rounds, side-pot settlement, showdown comparison) and the complete client project ship with the commercial build. The open-source part provides the matching server skeleton, push protocol and state management code.

**Can I use the open-source part commercially?**
The code in this repository is released under the MIT License and is free to use for study, research and second development. Full unencrypted source, commercial deployment licensing, technical support and custom development are provided separately, and any commercial deployment must satisfy the gambling, payment and minor-protection rules of the region where it runs.

**Which Hold'em game flows are supported?**
The commercial build covers the standard Texas Hold'em flow and betting actions, with SNG, MTT and club-room extension points.

**What can I learn from it?**
Real-time game server structure on the TARS micro-service framework, table event push, online player state and reconnect handling, Protobuf/.tars protocol design, and a practical server layering for an in-house poker platform.
## 📱  Live Demo

![FCECCB0C93E7DDC2C04274DEE551FB24](https://github.com/user-attachments/assets/9885072d-c75d-4fd8-84e4-e8a65250e10d)
![牌桌1-9人](https://github.com/user-attachments/assets/adad8858-9ed3-4554-a00a-89f900636408)
## Contact

- Telegram: [@fox_lovemyself](https://t.me/fox_lovemyself)
- Email: <lihongbo9414@gmail.com>

Full unencrypted source, commercial deployment licensing, technical support and custom development are available through the contacts above.

## License and compliance

Code in this repository is released under the [MIT License](LICENSE). Before any commercial deployment, check the gambling, payment, minor-protection and data rules that apply in your region and add age and jurisdiction controls accordingly.

## Related

- [Documentation site](https://deepseek7878.github.io/texas-holdem-engine/)
- [Issues and feedback](https://github.com/deepseek7878/texas-holdem-engine/issues)
