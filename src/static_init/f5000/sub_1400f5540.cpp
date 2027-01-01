// name: RegisterFactoryCreator_StaticInit  // src: GUESS (confidence: low) (lazily inits shared factory table, inserts creator into BSTScatterTable via InsertOrAssign, atexit d)
#include "creator_managers.h"

extern "C" void* MovementStateTweener_GetUntweenedStateName();  // 141233270
extern "C" auto_register::Creator DAT_143351198;
extern "C" char DAT_141ac99f8[];
extern "C" char DAT_141ac9a38[];
extern "C" void sub_1417b78b0();

extern "C" void sub_1400f5540() {
    {
        void*& key = *(void**)MovementStateTweener_GetUntweenedStateName();
        DAT_143351198.vftable = AutoRegisterFactory_BSTDerivedCreator_MovementStateTweener_MovementAgent_BSTCreateFactoryManager_BSFixedString;
        DAT_143351198.Register<creator_managers::MovementAgents>(key);
        DAT_143351198.vftable = AutoRegisterMovementAgentCreator_MovementStateTweener_vftable;
        creator_managers::SetMovementAgentSaveNumber((char)1, &key);
    }
    crt_atexit(sub_1417b78b0);
}
