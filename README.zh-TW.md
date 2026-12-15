<div align="center">

# 德州撲克源碼|Texas Hold'em Poker Engine|德州私人局|德州俱乐部源码|wpk|专业德州扑克游戏

**C++ / TARS 即時遊戲服務端 · 推送服務 PushServer · 玩家狀態管理 · .tars 協議定義 · MIT License**

[線上文件站](https://deepseek7878.github.io/texas-holdem-engine/) · [功能與能力](https://deepseek7878.github.io/texas-holdem-engine/features.html) · [架構與目錄](https://deepseek7878.github.io/texas-holdem-engine/architecture.html) · [部署與建置](https://deepseek7878.github.io/texas-holdem-engine/deployment.html) · [常見問題](https://deepseek7878.github.io/texas-holdem-engine/faq.html)

[![GitHub stars](https://img.shields.io/github/stars/deepseek7878/texas-holdem-engine?style=for-the-badge)](https://github.com/deepseek7878/texas-holdem-engine/stargazers)
[![GitHub forks](https://img.shields.io/github/forks/deepseek7878/texas-holdem-engine?style=for-the-badge)](https://github.com/deepseek7878/texas-holdem-engine/network/members)
[![GitHub issues](https://img.shields.io/github/issues/deepseek7878/texas-holdem-engine?style=for-the-badge)](https://github.com/deepseek7878/texas-holdem-engine/issues)
[![License](https://img.shields.io/github/license/deepseek7878/texas-holdem-engine?style=for-the-badge)](https://github.com/deepseek7878/texas-holdem-engine/blob/main/LICENSE)
[![Site](https://img.shields.io/badge/site-online-16a34a?style=for-the-badge)](https://deepseek7878.github.io/texas-holdem-engine/)

</div>

---

[简体中文](README.md) | [English](README.en.md)

德州撲克遊戲引擎原始碼專案：使用 **C++** 實作、基於 **TARS** 微服務框架的德州撲克即時遊戲服務端切片。倉庫包含推送服務（`PushServer`）、玩家在線狀態管理（`UserStateProcessor`）、推送與使用者狀態協議（`.tars`）、牌局參數與 AI 牌型編碼，以及客戶端協議與場景資源索引（`client/`）。

適合作為**自研德州撲克平台的服務端底座**、**架構參考**與**二次開發**起點。

> **開源範圍說明（請先讀）**
> 本倉庫以 MIT License 開源的是**服務端骨架、推送協議、玩家狀態管理與客戶端資源索引**。
> 完整的德州撲克規則引擎（發牌、下注輪、All-in 邊池結算、攤牌比牌）與完整 Unity + XLua 客戶端工程包含在商用授權版本中，**開源倉庫不包含這些模組**，也**不包含可直接執行的一鍵 Demo**。

## 線上文件

| 頁面 | 內容 |
| --- | --- |
| [首頁](https://deepseek7878.github.io/texas-holdem-engine/) | 專案總覽、開源範圍、模組速覽、常見問題 |
| [功能與能力](https://deepseek7878.github.io/texas-holdem-engine/features.html) | 開源模組逐項對照完整引擎能力 |
| [架構與目錄](https://deepseek7878.github.io/texas-holdem-engine/architecture.html) | 服務端分層、協議流向、完整目錄說明 |
| [部署與建置](https://deepseek7878.github.io/texas-holdem-engine/deployment.html) | TARS 環境要求、建置步驟、上線檢查清單 |
| [常見問題](https://deepseek7878.github.io/texas-holdem-engine/faq.html) | 開源範圍、授權、二次開發與商用授權 |

## 核心模組

| 模組 | 程式碼位置 | 說明 |
| --- | --- | --- |
| 推送服務 | `PushServer.cpp` / `PushServer.h` | TARS Application 生命週期：設定熱重載、在線使用者清理、伺服器更新、每日重置、在線使用者與機器人查詢 |
| 推送服務實作 | `PushServantImp.h` | 推送訊息的組裝與下行分發 |
| 玩家狀態 | `UserStateProcessor.h` | 玩家狀態機推進、狀態校驗與同步 |
| 使用者資訊 | `getuserinfo.cpp` / `getuserstatue.cpp` | 使用者資料與在線狀態讀取 |
| 協議定義 | `PushProto.tars` `PushServant.tars` `UserStateProto.tars` | 推送與使用者狀態的 RPC 介面、請求與回應結構 |
| 客戶端協議 | `client/src/` `client/Proto/` | 大廳、牌桌、俱樂部、賽事、聊天、排行等協議位元組與中繼資料 |
| 場景與活動 | `client/Scenes/` | 簽到、任務、房間動態、排行面板等場景協議索引 |
| 遊戲參數 | `gameparameter.h` | 遊戲根物件與牌局參數入口 |
| AI 牌型定義 | `nndef.h` / `nndef.cpp` / `nnlogic.h` | 牌面編碼（花色、點數、大小王）與推論邏輯介面 |
| 基礎建設 | `macros.h` `LogComm.h` `openlog.cpp` `Functor.h` `OuterFactoryImp.h` | 型別轉換、二進位序列化、日誌、回呼樣板與服務工廠 |

## 目錄結構

```text
texas-holdem-engine/
├── PushServer.cpp / PushServer.h      # TARS 推送服務：生命週期與維運指令
├── PushServantImp.h                  # 推送服務實作
├── PushProto.tars                    # 推送協議定義
├── PushServant.tars                  # 推送 Servant 介面定義
├── UserStateProcessor.h              # 玩家狀態處理與狀態機
├── UserStateProto.tars               # 使用者狀態協議定義
├── getuserinfo.cpp / .h              # 使用者資訊查詢
├── getuserstatue.cpp / .h            # 使用者狀態查詢
├── gameparameter.h                   # 遊戲根物件與牌局參數入口
├── nndef.cpp / nndef.h               # AI 牌型編碼（花色 / 點數 / 王）
├── nnlogic.h                         # AI 決策邏輯介面
├── Functor.cpp / Functor.h           # 回呼物件樣板
├── macros.h                          # 型別轉換、序列化與日誌巨集
├── LogComm.h / openlog.cpp           # 日誌輸出
├── OuterFactoryImp.h                 # 服務工廠實作
├── makefile                          # TARS 工程建置腳本
├── client/                           # 客戶端協議、場景與 XLua 資源索引
├── assets/Screenshots/               # 產品介面截圖
└── docs/                             # GitHub Pages 文件站
```

## 建置說明

本倉庫定位為**架構與核心程式碼參考**，建置需要額外準備 TARS 框架與 tarsproto 協議目錄：

```bash
# 1. 取得原始碼
git clone https://github.com/deepseek7878/texas-holdem-engine.git
cd texas-holdem-engine

# 2. 準備相依目錄（依你的環境調整路徑）
#    /usr/local/tars/cpp              -> TARS C++ 框架
#    /home/tarsproto/XGame           -> tarsproto 協議包
#    /usr/local/cpp_modules/wbl       -> wbl 公共函式庫
#    /usr/local/cpp_modules/protobuf  -> protobuf

# 3. 建置與部署
make -f makefile
make xgame
```

`makefile` 會引入 `tarsproto` 下的 Comm、ConfigServer、RouterServer、DBAgentServer、HallServer、LoginServer、PushServer 等協議與服務定義；缺少這些相依時無法完成完整連結。詳見[部署與建置](https://deepseek7878.github.io/texas-holdem-engine/deployment.html)。

## 完整引擎（商用授權）涵蓋的能力

| 能力 | 完整引擎版本 |
| --- | --- |
| 德州撲克規則 | Pre-flop / Flop / Turn / River / Showdown 全流程，Check、Bet、Call、Raise、Fold、All-in |
| 邊池與結算 | 主池、邊池、多人 All-in 分配與攤牌比牌 |
| 牌型與勝率 | 15 種牌型判定、Monte Carlo 即時 Equity |
| 牌桌與房間 | 2–10 人桌、多桌並發、私人局（好友局）與俱樂部房間 |
| 賽事 | SNG / MTT、盲注級別遞增、報名淘汰與獎勵結算 |
| 俱樂部與聯盟 | 會員邀請、代理層級與營運後台 |
| 客戶端 | Unity + XLua 完整客戶端、熱更新與多語言 |

## 適用場景

- 自研德州撲克平台的服務端底座
- 德州撲克俱樂部 / 聯盟 / 私人局系統的擴充點參考
- TARS + Protobuf 即時遊戲協議與聯調參考
- 德州撲克規則流程與邊池結算的教學示範
- AI 訓練環境中的牌型編碼與狀態結構參考
- 從 C++ 服務端骨架遷移到自有技術棧

## 常見問題

**Q：這份程式碼可以直接編譯執行嗎？**
A：不能獨立建置。`makefile` 相依本機已安裝的 TARS 框架與 `tarsproto` 目錄（Comm、ConfigServer、RouterServer、DBAgentServer、HallServer、LoginServer、PushServer 等），這些相依不在本倉庫內。倉庫定位為架構與核心程式碼參考。

**Q：為什麼倉庫裡沒有德州撲克規則引擎？**
A：規則引擎（發牌、下注輪、邊池結算、攤牌比牌）與完整客戶端工程包含在商用授權版本中。開源部分提供與之配套的服務端骨架、推送協議與狀態管理程式碼。

**Q：開源部分可以商用嗎？**
A：倉庫內程式碼以 MIT License 發布，可自由用於學習、研究與二次開發。完整未加密源碼、商用部署授權、技術支援與客製開發透過下方方式單獨取得；商業部署還需自行滿足所在地區對賭博、支付與未成年人保護的監管要求。

**Q：支援哪些德州撲克玩法？**
A：商用授權版本涵蓋標準德州撲克規則流程與下注動作，並提供 SNG、MTT 與俱樂部房間擴充結構。

**Q：適合學習什麼？**
A：TARS 微服務框架下的即時遊戲服務端結構、牌桌事件推送、玩家在線狀態與重連狀態管理、Protobuf/.tars 協議定義方式，以及自研撲克平台的服務端分層與部署方案。
## 📱 实时演示 / Live Demo / 即時示範

![FCECCB0C93E7DDC2C04274DEE551FB24](https://github.com/user-attachments/assets/9885072d-c75d-4fd8-84e4-e8a65250e10d)
![牌桌1-9人](https://github.com/user-attachments/assets/adad8858-9ed3-4554-a00a-89f900636408)
## 聯絡方式

- Telegram：[@fox_lovemyself](https://t.me/fox_lovemyself)
- Email：<lihongbo9414@gmail.com>

完整未加密源碼、商用部署授權、技術支援與客製開發，請透過上述方式聯絡。

## 授權與合規

本倉庫程式碼以 [MIT License](LICENSE) 發布。商業部署前請自行確認所在地區對賭博、支付、未成年人保護與資料合規的要求，並依當地規定加上年齡門檻與地區限制。

## 相關連結

- [德州撲克源碼文件站](https://deepseek7878.github.io/texas-holdem-engine/)
- [問題回報與建議](https://github.com/deepseek7878/texas-holdem-engine/issues)
