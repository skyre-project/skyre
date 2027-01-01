// name: AutoRegisterMovementAgentCreator_StaticInit  // src: GUESS (confidence: medium) (fetches path follower name, inserts creator into a scatter table, registers atexit cleanup)
#include "creator_managers.h"

extern "C" void* MovementAgentPathFollowerVirtual_GetPathFollowerName();  // 141229ed0
extern "C" auto_register::Creator DAT_143351070;
extern "C" char DAT_141ac7c18[];
extern "C" char DAT_141ac7c58[];
extern "C" void sub_1417b74f0();

extern "C" void sub_1400f45e0() {
    {
        void*& key = *(void**)MovementAgentPathFollowerVirtual_GetPathFollowerName();
        DAT_143351070.vftable = AutoRegisterFactory_BSTDerivedCreator_MovementAgentPathFollowerVirtual_MovementAgent_BSTCreateFactoryManager_B;
        DAT_143351070.Register<creator_managers::MovementAgents>(key);
        DAT_143351070.vftable = AutoRegisterMovementAgentCreator_MovementAgentPathFollowerVirtual_vftable;
        creator_managers::SetMovementAgentSaveNumber((char)14, &key);
    }
    crt_atexit(sub_1417b74f0);
}
