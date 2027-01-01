// name: MovementTweenerAgentFixedDelta::AutoRegisterFactory  // src: GUESS (confidence: medium) (guarded one-time init gets the fixed-delta name, inserts it into a BSTScatterTable, then registers a)
#include "creator_managers.h"

extern "C" void* MovementTweenerAgentFixedDelta_QClassAgentType();  // 141222350
extern "C" auto_register::Creator DAT_143350fa0;
extern "C" char DAT_141ac6620[];
extern "C" char DAT_141ac6660[];
extern "C" void sub_1417b7250();

extern "C" void sub_1400f3d60() {
    {
        void*& key = *(void**)MovementTweenerAgentFixedDelta_QClassAgentType();
        DAT_143350fa0.vftable = AutoRegisterFactory_BSTDerivedCreator_MovementTweenerAgentFixedDelta_MovementAgent_BSTCreateFactoryManager_BSF;
        DAT_143350fa0.Register<creator_managers::MovementAgents>(key);
        DAT_143350fa0.vftable = AutoRegisterMovementAgentCreator_MovementTweenerAgentFixedDelta_vftable;
        creator_managers::SetMovementAgentSaveNumber((char)19, &key);
    }
    crt_atexit(sub_1417b7250);
}
