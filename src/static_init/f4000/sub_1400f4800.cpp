// name: MovementHandlerAgentAngleGain_StaticInit  // src: GUESS (confidence: medium) (one-time guarded table init, BSTScatterTable insert of angle-gain string, vtable swaps, atexit clean)
#include "creator_managers.h"

extern "C" void* GetAngleGainString();  // 14122b5e0
extern "C" auto_register::Creator DAT_1433510a0;
extern "C" char DAT_141ac8258[];
extern "C" char DAT_141ac8298[];
extern "C" void sub_1417b7530();

extern "C" void sub_1400f4800() {
    {
        void*& key = *(void**)GetAngleGainString();
        DAT_1433510a0.vftable = AutoRegisterFactory_BSTDerivedCreator_MovementHandlerAgentAngleGain_MovementAgent_BSTCreateFactoryManager_BSFi;
        DAT_1433510a0.Register<creator_managers::MovementAgents>(key);
        DAT_1433510a0.vftable = AutoRegisterMovementAgentCreator_MovementHandlerAgentAngleGain_vftable;
        creator_managers::SetMovementAgentSaveNumber((char)3, &key);
    }
    crt_atexit(sub_1417b7530);
}
