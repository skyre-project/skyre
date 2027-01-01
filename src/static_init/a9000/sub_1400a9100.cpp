// name: AutoRegisterMovementAgentCreator  // src: GUESS (confidence: medium) (static-init thunk; inserts key, &creator into a thread-safe function-local hash table, then calls su)
#include "creator_managers.h"

extern "C" void* MovementPlannerAgentHorseControls_GetAgentType_a7fa0();  // 1407a7fa0
extern "C" auto_register::Creator DAT_14324fe28;
extern "C" char vtbl_141931430[];
extern "C" char vtbl_141931470[];
extern "C" void sub_14179df30();

extern "C" void sub_1400a9100() {
    {
        void*& key = *(void**)MovementPlannerAgentHorseControls_GetAgentType_a7fa0();
        DAT_14324fe28.vftable = vtbl_141931430;
        DAT_14324fe28.Register<creator_managers::MovementAgents>(key);
        DAT_14324fe28.vftable = vtbl_141931470;
        creator_managers::SetMovementAgentSaveNumber((char)134, &key);
    }
    crt_atexit(sub_14179df30);
}
