// name: RegisterMovementAgentCreator  // src: GUESS (confidence: medium) (static init builds a creator hash table, inserts key, creator via BSTScatterTable::InsertOrAssign, t)
#include "creator_managers.h"

extern "C" void* MovementPlannerAgentDirectControl_GetAgentType_a78d0();  // 1407a78d0
extern "C" auto_register::Creator DAT_14324fe10;
extern "C" char vtbl_141931120[];
extern "C" char vtbl_141931160[];
extern "C" void sub_14179df10();

extern "C" void sub_1400a8ff0() {
    {
        void*& key = *(void**)MovementPlannerAgentDirectControl_GetAgentType_a78d0();
        DAT_14324fe10.vftable = vtbl_141931120;
        DAT_14324fe10.Register<creator_managers::MovementAgents>(key);
        DAT_14324fe10.vftable = vtbl_141931160;
        creator_managers::SetMovementAgentSaveNumber((char)133, &key);
    }
    crt_atexit(sub_14179df10);
}
