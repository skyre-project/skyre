// name: AutoRegisterMovementAgentCreator  // src: GUESS (confidence: medium) (static initializer inserts key, creator into a function-local hash table, then atexit dtor)
#include "creator_managers.h"

extern "C" void* MovementHandlerAgentPlayerControlsActionTrigger_GetAgentType_a56f0();  // 1407a56f0
extern "C" auto_register::Creator DAT_14324fda8;
extern "C" char vtbl_1419306d8[];
extern "C" char vtbl_141930718[];
extern "C" void sub_14179dd50();

extern "C" void sub_1400a89e0() {
    {
        void*& key = *(void**)MovementHandlerAgentPlayerControlsActionTrigger_GetAgentType_a56f0();
        DAT_14324fda8.vftable = vtbl_1419306d8;
        DAT_14324fda8.Register<creator_managers::MovementAgents>(key);
        DAT_14324fda8.vftable = vtbl_141930718;
        creator_managers::SetMovementAgentSaveNumber((char)130, &key);
    }
    crt_atexit(sub_14179dd50);
}
