// name: RegisterMovementHandlerAgentAnglePassThroughCreator  // src: GUESS (confidence: medium) (TLS-guarded one-time init inserts a creator into BSTScatterTable, then registers atexit cleanup)
#include "creator_managers.h"

extern "C" void* GetAnglePassThroughVariableName();  // 14122c1e0
extern "C" auto_register::Creator DAT_1433510d0;
extern "C" char DAT_141ac85a0[];
extern "C" char DAT_141ac85e0[];
extern "C" void sub_1417b7570();

extern "C" void sub_1400f4a20() {
    {
        void*& key = *(void**)GetAnglePassThroughVariableName();
        DAT_1433510d0.vftable = AutoRegisterFactory_BSTDerivedCreator_MovementHandlerAgentAnglePassThrough_MovementAgent_BSTCreateFactoryManag;
        DAT_1433510d0.Register<creator_managers::MovementAgents>(key);
        DAT_1433510d0.vftable = AutoRegisterMovementAgentCreator_MovementHandlerAgentAnglePassThrough_vftable;
        creator_managers::SetMovementAgentSaveNumber((char)4, &key);
    }
    crt_atexit(sub_1417b7570);
}
