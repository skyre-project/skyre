// name: RegisterFactoryCreator_StaticInit  // src: GUESS (confidence: low) (thread-safe static init of factory table, inserts creator via BSTScatterTable::InsertOrAssign, atexi)
#include "creator_managers.h"

extern "C" void* GetLargeDeltaIdleString();  // 14122cf50
extern "C" auto_register::Creator DAT_143351118;
extern "C" char DAT_141ac8b08[];
extern "C" char DAT_141ac8b48[];
extern "C" void sub_1417b7620();

extern "C" void sub_1400f4dd0() {
    {
        void*& key = *(void**)GetLargeDeltaIdleString();
        DAT_143351118.vftable = AutoRegisterFactory_BSTDerivedCreator_MovementHandlerAgentLargeDeltaIdle_MovementAgent_BSTCreateFactoryManager;
        DAT_143351118.Register<creator_managers::MovementAgents>(key);
        DAT_143351118.vftable = AutoRegisterMovementAgentCreator_MovementHandlerAgentLargeDeltaIdle_vftable;
        creator_managers::SetMovementAgentSaveNumber((char)6, &key);
    }
    crt_atexit(sub_1417b7620);
}
