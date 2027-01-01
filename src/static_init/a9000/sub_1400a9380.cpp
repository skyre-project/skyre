// name: AutoRegisterMovementAgentCreator  // src: GUESS (confidence: medium) (static-init thunk installs factory vtable, inserts key/creator into hash table, runs atexit dtor)
#include "creator_managers.h"

extern "C" void* MovementPlannerAgentWarp_GetAgentType_a9340();  // 1407a9340
extern "C" auto_register::Creator DAT_14324fe68;
extern "C" char vtbl_1419318a8[];
extern "C" char vtbl_1419318e8[];
extern "C" void sub_14179df90();

extern "C" void sub_1400a9380() {
    {
        void*& key = *(void**)MovementPlannerAgentWarp_GetAgentType_a9340();
        DAT_14324fe68.vftable = vtbl_1419318a8;
        DAT_14324fe68.Register<creator_managers::MovementAgents>(key);
        DAT_14324fe68.vftable = vtbl_1419318e8;
        creator_managers::SetMovementAgentSaveNumber((char)136, &key);
    }
    crt_atexit(sub_14179df90);
}
