// name: AutoRegisterMovementAgentCreator_MovementHandlerAgentDirectControl_Init  // src: GUESS (confidence: medium) (vtable label AutoRegisterMovementAgentCreator_MovementHandlerAgentDirectControl; registers key in creator hash)
#include "creator_managers.h"

extern "C" void* MovementHandlerAgentDirectControl_GetAgentType_a2b00();  // 1407a2b00
extern "C" auto_register::Creator DAT_14324fd70;
extern "C" char vtbl_14192fc38[];
extern "C" char vtbl_14192fc78[];
extern "C" void sub_14179da80();

extern "C" void sub_1400a83b0() {
    {
        void*& key = *(void**)MovementHandlerAgentDirectControl_GetAgentType_a2b00();
        DAT_14324fd70.vftable = vtbl_14192fc38;
        DAT_14324fd70.Register<creator_managers::MovementAgents>(key);
        DAT_14324fd70.vftable = vtbl_14192fc78;
        creator_managers::SetMovementAgentSaveNumber((char)128, &key);
    }
    crt_atexit(sub_14179da80);
}
