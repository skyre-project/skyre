// name: MovementAgentPathFollowerStandard::InitStaticRegistry  // src: GUESS (confidence: low) (guarded one-time table init, inserts GetPathFollowerStatic result via InsertOrAssign, then atexit te)
#include "creator_managers.h"

extern "C" void* MovementAgentPathFollowerStandard_GetAgentType_cd050();  // 1411cd050
extern "C" auto_register::Creator DAT_143350958;
extern "C" char DAT_141abd390[];
extern "C" char DAT_141abd3d0[];
extern "C" void sub_1417b5d70();

extern "C" void sub_1400f11d0() {
    {
        void*& key = *(void**)MovementAgentPathFollowerStandard_GetAgentType_cd050();
        DAT_143350958.vftable = AutoRegisterFactory_BSTDerivedCreator_MovementAgentPathFollowerStandard_MovementAgent_BSTCreateFactoryManager;
        DAT_143350958.Register<creator_managers::MovementAgents>(key);
        DAT_143350958.vftable = AutoRegisterMovementAgentCreator_MovementAgentPathFollowerStandard_vftable;
        creator_managers::SetMovementAgentSaveNumber((char)13, &key);
    }
    crt_atexit(sub_1417b5d70);
}
