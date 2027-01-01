// name: RegisterMovementStateFollowPath_StaticInit  // src: GUESS (confidence: medium) (Guarded static init of a scatter table, InsertOrAssign of a state name from GetStateName, then atexi)
#include "creator_managers.h"

extern "C" void* MovementStateFollowPath_GetStateName();  // 1412340c0
extern "C" auto_register::Creator DAT_1433511b0;
extern "C" char DAT_141ac9c78[];
extern "C" char DAT_141ac9cb8[];
extern "C" void sub_1417b78d0();

extern "C" void sub_1400f5650() {
    {
        void*& key = *(void**)MovementStateFollowPath_GetStateName();
        DAT_1433511b0.vftable = AutoRegisterFactory_BSTDerivedCreator_MovementStateFollowPath_MovementAgent_BSTCreateFactoryManager_BSFixedStr;
        DAT_1433511b0.Register<creator_managers::MovementAgents>(key);
        DAT_1433511b0.vftable = AutoRegisterMovementAgentCreator_MovementStateFollowPath_vftable;
        creator_managers::SetMovementAgentSaveNumber((char)0, &key);
    }
    crt_atexit(sub_1417b78d0);
}
