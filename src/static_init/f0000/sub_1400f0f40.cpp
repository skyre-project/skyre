// name: MovementAgentActorState_StaticInit  // src: GUESS (confidence: medium) (registers GetStateName result into scatter table, TLS-guarded init, atexit dtor registration)
#include "creator_managers.h"

extern "C" void* MovementAgentActorState_GetStateName();  // 1411ca860
extern "C" auto_register::Creator DAT_143350910;
extern "C" char DAT_141abce10[];
extern "C" char DAT_141abce50[];
extern "C" void sub_1417b5d10();

extern "C" void sub_1400f0f40() {
    {
        void*& key = *(void**)MovementAgentActorState_GetStateName();
        DAT_143350910.vftable = AutoRegisterFactory_BSTDerivedCreator_MovementAgentActorState_MovementAgent_BSTCreateFactoryManager_BSFixedStr;
        DAT_143350910.Register<creator_managers::MovementAgents>(key);
        DAT_143350910.vftable = AutoRegisterMovementAgentCreator_MovementAgentActorState_vftable;
        creator_managers::SetMovementAgentSaveNumber((char)10, &key);
    }
    crt_atexit(sub_1417b5d10);
}
