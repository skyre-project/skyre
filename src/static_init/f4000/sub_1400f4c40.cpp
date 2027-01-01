// name: MovementHandlerAgentStrafing::RegisterFactory  // src: GUESS (confidence: medium) (TLS-gated static table init, vtable stores into a global, InsertOrAssign on the StrafingController s)
#include "creator_managers.h"

extern "C" void* StrafingController_GetSingleton();  // 14122cac0
extern "C" auto_register::Creator DAT_143351100;
extern "C" char DAT_141ac8910[];
extern "C" char DAT_141ac8950[];
extern "C" void sub_1417b75b0();

extern "C" void sub_1400f4c40() {
    {
        void*& key = *(void**)StrafingController_GetSingleton();
        DAT_143351100.vftable = AutoRegisterFactory_BSTDerivedCreator_MovementHandlerAgentStrafing_MovementAgent_BSTCreateFactoryManager_BSFix;
        DAT_143351100.Register<creator_managers::MovementAgents>(key);
        DAT_143351100.vftable = AutoRegisterMovementAgentCreator_MovementHandlerAgentStrafing_vftable;
        creator_managers::SetMovementAgentSaveNumber((char)8, &key);
    }
    crt_atexit(sub_1417b75b0);
}
