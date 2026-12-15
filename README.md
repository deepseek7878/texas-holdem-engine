<div align="center">

# 德州扑克源码|Texas Hold'em Poker Engine|德州私人局|德州俱乐部源码|wpk|专业德州扑克游戏

**C++ / TARS 实时游戏服务端 · 推送服务 PushServer · 玩家状态管理 · .tars 协议定义 · MIT License**

[在线文档站](https://deepseek7878.github.io/texas-holdem-engine/) · [功能与能力](https://deepseek7878.github.io/texas-holdem-engine/features.html) · [架构与目录](https://deepseek7878.github.io/texas-holdem-engine/architecture.html) · [部署与构建](https://deepseek7878.github.io/texas-holdem-engine/deployment.html) · [常见问题](https://deepseek7878.github.io/texas-holdem-engine/faq.html)

[![GitHub stars](https://img.shields.io/github/stars/deepseek7878/texas-holdem-engine?style=for-the-badge)](https://github.com/deepseek7878/texas-holdem-engine/stargazers)
[![GitHub forks](https://img.shields.io/github/forks/deepseek7878/texas-holdem-engine?style=for-the-badge)](https://github.com/deepseek7878/texas-holdem-engine/network/members)
[![GitHub issues](https://img.shields.io/github/issues/deepseek7878/texas-holdem-engine?style=for-the-badge)](https://github.com/deepseek7878/texas-holdem-engine/issues)
[![License](https://img.shields.io/github/license/deepseek7878/texas-holdem-engine?style=for-the-badge)](https://github.com/deepseek7878/texas-holdem-engine/blob/main/LICENSE)
[![Site](https://img.shields.io/badge/site-online-16a34a?style=for-the-badge)](https://deepseek7878.github.io/texas-holdem-engine/)

</div>

---

德州扑克源码开源项目：使用 **C++** 实现、基于 **TARS** 微服务框架的德州扑克实时游戏服务端切片。仓库包含推送服务（`PushServer`）、玩家在线状态管理（`UserStateProcessor`）、推送与用户状态协议（`.tars`）、牌局参数与 AI 牌型编码，以及客户端协议与场景资源索引（`client/`）。

适合用作**自研德州扑克平台的服务端底座**、**架构参考**与**二次开发**起点。

> **开源范围说明（请先读）**
> 本仓库以 MIT License 开源的是**服务端骨架、推送协议、玩家状态管理与客户端资源索引**。
> 完整的德州扑克规则引擎（发牌、下注轮、All-in 边池结算、摊牌比牌）与完整 Unity + XLua 客户端工程包含在商业授权版本中，**开源仓库不包含这些模块**，也**不包含可直接运行的一键 Demo**。

## 在线文档

| 页面 | 内容 |
| --- | --- |
| [首页](https://deepseek7878.github.io/texas-holdem-engine/) | 项目总览、开源范围、模块速览、常见问题 |
| [功能与能力](https://deepseek7878.github.io/texas-holdem-engine/features.html) | 开源模块逐项对照完整引擎能力 |
| [架构与目录](https://deepseek7878.github.io/texas-holdem-engine/architecture.html) | 服务端分层、协议流向、完整目录说明 |
| [部署与构建](https://deepseek7878.github.io/texas-holdem-engine/deployment.html) | TARS 环境要求、构建步骤、上线检查清单 |
| [常见问题](https://deepseek7878.github.io/texas-holdem-engine/faq.html) | 开源范围、许可、二次开发与商业授权 |

## 核心模块

| 模块 | 代码位置 | 说明 |
| --- | --- | --- |
| 推送服务 | `PushServer.cpp` / `PushServer.h` | TARS Application 生命周期：配置热重载、在线用户清理、服务器更新、每日重置、在线用户与机器人查询 |
| 推送服务实现 | `PushServantImp.h` | 推送消息的组装与下行分发 |
| 玩家状态 | `UserStateProcessor.h` | 玩家状态机推进、状态校验与同步 |
| 用户信息 | `getuserinfo.cpp` / `getuserstatue.cpp` | 用户资料与在线状态读取 |
| 协议定义 | `PushProto.tars` `PushServant.tars` `UserStateProto.tars` | 推送与用户状态的 RPC 接口、请求与响应结构 |
| 客户端协议 | `client/src/` `client/Proto/` | 大厅、牌桌、俱乐部、赛事、聊天、排行等协议字节与元数据 |
| 场景与活动 | `client/Scenes/` | 签到、任务、房间动态、排行面板等场景协议索引 |
| 游戏参数 | `gameparameter.h` | 游戏根对象与牌局参数入口 |
| AI 牌型定义 | `nndef.h` / `nndef.cpp` / `nnlogic.h` | 牌面编码（花色、点数、大小王）与推理逻辑接口 |
| 基础设施 | `macros.h` `LogComm.h` `openlog.cpp` `Functor.h` `OuterFactoryImp.h` | 类型转换、二进制序列化、日志、回调模板与服务工厂 |

## 目录结构

```text
texas-holdem-engine/
├── PushServer.cpp / PushServer.h      # TARS 推送服务：生命周期与运维指令
├── PushServantImp.h                  # 推送服务实现
├── PushProto.tars                    # 推送协议定义
├── PushServant.tars                  # 推送 Servant 接口定义
├── UserStateProcessor.h              # 玩家状态处理与状态机
├── UserStateProto.tars               # 用户状态协议定义
├── getuserinfo.cpp / .h              # 用户信息查询
├── getuserstatue.cpp / .h            # 用户状态查询
├── gameparameter.h                   # 游戏根对象与牌局参数入口
├── nndef.cpp / nndef.h               # AI 牌型编码（花色 / 点数 / 王）
├── nnlogic.h                         # AI 决策逻辑接口
├── Functor.cpp / Functor.h           # 回调对象模板
├── macros.h                          # 类型转换、序列化与日志宏
├── LogComm.h / openlog.cpp           # 日志输出
├── OuterFactoryImp.h                 # 服务工厂实现
├── makefile                          # TARS 工程构建脚本
├── client/                           # 客户端协议、场景与 XLua 资源索引
├── assets/Screenshots/               # 产品界面截图
└── docs/                             # GitHub Pages 文档站
```

## 构建说明

本仓库定位为**架构与核心代码参考**，构建需要额外准备 TARS 框架与 tarsproto 协议目录：

```bash
# 1. 获取源码
git clone https://github.com/deepseek7878/texas-holdem-engine.git
cd texas-holdem-engine

# 2. 准备依赖目录（按你的环境调整路径）
#    /usr/local/tars/cpp              -> TARS C++ 框架
#    /home/tarsproto/XGame           -> tarsproto 协议包
#    /usr/local/cpp_modules/wbl       -> wbl 公共库
#    /usr/local/cpp_modules/protobuf  -> protobuf

# 3. 编译与部署
make -f makefile
make xgame
```

`makefile` 会引入 `tarsproto` 下的 Comm、ConfigServer、RouterServer、DBAgentServer、HallServer、LoginServer、PushServer 等协议与服务定义；缺少这些依赖时无法完成完整链接。详见[部署与构建](https://deepseek7878.github.io/texas-holdem-engine/deployment.html)。

## 完整引擎（商业授权）覆盖的能力

| 能力 | 完整引擎版本 |
| --- | --- |
| 德州扑克规则 | Pre-flop / Flop / Turn / River / Showdown 全流程，Check、Bet、Call、Raise、Fold、All-in |
| 边池与结算 | 主池、边池、多玩家 All-in 分配与摊牌比牌 |
| 牌型与胜率 | 15 种牌型判定、Monte Carlo 实时 Equity |
| 牌桌与房间 | 2–10 人桌、多桌并发、私人局（好友局）与俱乐部房间 |
| 赛事 | SNG / MTT、盲注级别递增、报名淘汰与奖励结算 |
| 俱乐部与联盟 | 会员邀请、代理层级与运营后台 |
| 客户端 | Unity + XLua 完整客户端、热更新与多语言 |

## 适用场景

- 自研德州扑克平台的服务端底座
- 德州扑克俱乐部 / 联盟 / 私人局系统的扩展点参考
- TARS + Protobuf 实时游戏协议与联调参考
- 德州扑克规则流程与边池结算的教学演示
- AI 训练环境中的牌型编码与状态结构参考
- 从 C++ 服务端骨架迁移到自有技术栈

## 常见问题

**Q：这份代码可以直接编译运行吗？**
A：不能独立构建。`makefile` 依赖本机已安装的 TARS 框架与 `tarsproto` 目录（Comm、ConfigServer、RouterServer、DBAgentServer、HallServer、LoginServer、PushServer 等），这些依赖不在本仓库内。仓库定位为架构与核心代码参考。

**Q：为什么仓库里没有德州扑克规则引擎？**
A：规则引擎（发牌、下注轮、边池结算、摊牌比牌）与完整客户端工程包含在商业授权版本中。开源部分提供与之配套的服务端骨架、推送协议与状态管理代码。

**Q：开源部分可以商用吗？**
A：仓库内代码以 MIT License 发布，可自由用于学习、研究与二次开发。完整未加密源码、商业部署授权、技术支持与定制开发通过下方方式单独获取；商业部署还需自行满足所在地区对赌博、支付与未成年人保护的监管要求。

**Q：支持哪些德州扑克玩法？**
A：商业授权版本覆盖标准德州扑克规则流程与下注动作，并提供 SNG、MTT 与俱乐部房间扩展结构。

**Q：适合学习什么？**
A：TARS 微服务框架下的实时游戏服务端结构、牌桌事件推送、玩家在线状态与重连状态管理、Protobuf/.tars 协议定义方式，以及自研扑克平台的服务端分层与部署方案。

## 📱 实时演示 / Live Demo / 即時示範

![FCECCB0C93E7DDC2C04274DEE551FB24](https://github.com/user-attachments/assets/9885072d-c75d-4fd8-84e4-e8a65250e10d)
![牌桌1-9人](https://github.com/user-attachments/assets/adad8858-9ed3-4554-a00a-89f900636408)


## 联系方式

- Telegram：[@fox_lovemyself](https://t.me/fox_lovemyself)
- Email：<lihongbo9414@gmail.com>

完整未加密源码、商业部署授权、技术支持与定制开发，请通过上述方式联系。

## 许可与合规

本仓库代码以 [MIT License](LICENSE) 发布。商业部署前请自行确认所在地区对赌博、支付、未成年人保护与数据合规的要求，并按当地规定添加年龄门槛与地区限制。

## 相关项目

- [Texas Hold'em Poker Engine 文档站](https://deepseek7878.github.io/texas-holdem-engine/)
- 提交问题与改进建议：[Issues](https://github.com/deepseek7878/texas-holdem-engine/issues)
