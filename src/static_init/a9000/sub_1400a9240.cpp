// name: AutoRegisterMovementAgentCreator  // src: GUESS (confidence: medium) (static-init thunk; registers key, creator in a function-local hash table, then atexit dtor)
#include "creator_managers.h"

extern "C" void* MovementPlannerAgentKeepOffset_GetAgentType_a8690();  // 1407a8690
extern "C" auto_register::Creator DAT_14324fe40;
extern "C" char vtbl_1419315d8[];
extern "C" char vtbl_141931618[];
extern "C" void sub_14179df60();

extern "C" void sub_1400a9240() {
    {
        void*& key = *(void**)MovementPlannerAgentKeepOffset_GetAgentType_a8690();
        DAT_14324fe40.vftable = vtbl_1419315d8;
        DAT_14324fe40.Register<creator_managers::MovementAgents>(key);
        DAT_14324fe40.vftable = vtbl_141931618;
        creator_managers::SetMovementAgentSaveNumber((char)135, &key);
    }
    crt_atexit(sub_14179df60);
}
