// name: MovementHandlerAgentDirectionPassThrough::InitFactory  // src: GUESS (confidence: medium) (TLS-guarded one-time init of a static factory object, registers via BSTScatterTable insert, then ate)
#include "creator_managers.h"

extern "C" void* BSFixedString_GetDirectionPassThrough();  // 14122c550
extern "C" auto_register::Creator DAT_1433510e8;
extern "C" char DAT_141ac8748[];
extern "C" char DAT_141ac8788[];
extern "C" void sub_1417b7590();

extern "C" void sub_1400f4b30() {
    {
        void*& key = *(void**)BSFixedString_GetDirectionPassThrough();
        DAT_1433510e8.vftable = AutoRegisterFactory_BSTDerivedCreator_MovementHandlerAgentDirectionPassThrough_MovementAgent_BSTCreateFactoryM;
        DAT_1433510e8.Register<creator_managers::MovementAgents>(key);
        DAT_1433510e8.vftable = AutoRegisterMovementAgentCreator_MovementHandlerAgentDirectionPassThrough_vftable;
        creator_managers::SetMovementAgentSaveNumber((char)5, &key);
    }
    crt_atexit(sub_1417b7590);
}
