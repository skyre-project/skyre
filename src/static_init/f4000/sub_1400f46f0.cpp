// name: MovementHandlerAgentAngleController_StaticInit  // src: GUESS (confidence: medium) (TLS-guarded one-time init, inserts into BSTScatterTable keyed on AngleController singleton, register)
#include "creator_managers.h"

extern "C" void* AngleController_GetSingleton();  // 14122af40
extern "C" auto_register::Creator DAT_143351088;
extern "C" char DAT_141ac80b0[];
extern "C" char DAT_141ac80f0[];
extern "C" void sub_1417b7510();

extern "C" void sub_1400f46f0() {
    {
        void*& key = *(void**)AngleController_GetSingleton();
        DAT_143351088.vftable = AutoRegisterFactory_BSTDerivedCreator_MovementHandlerAgentAngleController_MovementAgent_BSTCreateFactoryManage;
        DAT_143351088.Register<creator_managers::MovementAgents>(key);
        DAT_143351088.vftable = AutoRegisterMovementAgentCreator_MovementHandlerAgentAngleController_vftable;
        creator_managers::SetMovementAgentSaveNumber((char)2, &key);
    }
    crt_atexit(sub_1417b7510);
}
