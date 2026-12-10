#include "common/macros.h"
#include "common/nndef.h"
#include "gameroot.h"
#include "context/context.h"
#include "dz.pb.h"
#include "Comm/ITableGame.h"
#include "config/gameconfig.h"
#include "utils/tarslog.h"
#include "process/process.h"
#include "context/context.h"
#include "message/sendclientmessage.h"

using namespace nndef;

namespace game
{
    namespace logic
    {
        namespace roomlogic
        {
            int OpenLog(void const *p, GameRoot *root)
            {
                PERFSTATS_ENTRY();
                __TRY__

                using namespace RoomSo;
                using namespace config;
                using namespace process;
                using namespace context;
                using namespace message;
                using namespace XGameDZProto;

                TGAME_OpenLog const *nnrs = static_cast<TGAME_OpenLog const *>(p);
                g_isDebug = nnrs->bOpen ? true : false;
                DLOG_TRACE("roomkey:" << root->cfg->getRoomKey()<<", "<<"TGAME_OpenLog_E bOpen:" << nnrs->bOpen <<", g_isDebug: "<< g_isDebug );
                __CATCH__
                PERFSTATS_EXIT();
                return 0;
            }
        }
    }
}
