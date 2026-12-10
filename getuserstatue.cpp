#include "common/macros.h"
#include "gameroot.h"
#include "context/context.h"
#include "Comm/ITableGame.h"
#include "utils/tarslog.h"
#include "message/sendclientmessage.h"
#include "logic/gamelogic/core/checkbegin.h"
#include "process/process.h"

namespace game
{
    namespace logic
    {
        namespace roomlogic
        {
            long GetUserStatue(void const *p, GameRoot *root)
            {
                PERFSTATS_ENTRY();
                __TRY__

                using namespace RoomSo;
                using namespace context;
                using namespace message;
                using namespace gamelogic;
                using namespace process;

                //
                TGAME_UserStatue const *nnrs = static_cast<TGAME_UserStatue const *>(p);
                //DLOG_TRACE("roomkey:" << root->cfg->getRoomKey()<<", "<<"TGAME_UserStatue_E" << ", uid: " << nnrs->uid);

                //玩家对象
                User *user = root->con->getUserByUid(nnrs->uid);
                if (user != NULL)
                {
                    return user->isMidSit() ? 1 : 2;
                }

                User *t_user = root->con->getUserByUidTail(nnrs->uid);
                if (t_user != NULL)
                {
                    return 1;
                }

                __CATCH__
                PERFSTATS_EXIT();
                return 0;
            }
        }
    }
}
