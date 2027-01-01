// name: AutoRegisterMovementAgentCreator  // src: GUESS (confidence: medium) (static initializer; hash table insert of key, creator then vftable install and atexit dtor)
#include "creator_managers.h"

extern "C" void* MovementTweenerAgentNodeFollower_GetAgentType_ab640();  // 1407ab640
extern "C" auto_register::Creator DAT_14324fea0;
extern "C" char vtbl_141932198[];
extern "C" char vtbl_1419321d8[];
extern "C" void sub_14179e210();

extern "C" void sub_1400a9920() {
    {
        void*& key = *(void**)MovementTweenerAgentNodeFollower_GetAgentType_ab640();
        DAT_14324fea0.vftable = vtbl_141932198;
        DAT_14324fea0.Register<creator_managers::MovementAgents>(key);
        DAT_14324fea0.vftable = vtbl_1419321d8;
        creator_managers::SetMovementAgentSaveNumber((char)138, &key);
    }
    crt_atexit(sub_14179e210);
}
