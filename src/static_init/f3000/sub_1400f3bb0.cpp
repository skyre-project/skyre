// name: AutoRegisterMovementAgentCreator_StaticInit  // src: GUESS (confidence: medium) (guarded one-time init, inserts into BSTScatterTable, registers atexit cleanup, matches the source co)
#include "creator_managers.h"

extern "C" void* MovementHandlerAgentTranslationController_GetControllerName();  // 141221240
extern "C" auto_register::Creator DAT_143350f80;
extern "C" char DAT_141ac6388[];
extern "C" char DAT_141ac63c8[];
extern "C" void sub_1417b71d0();

extern "C" void sub_1400f3bb0() {
    {
        void*& key = *(void**)MovementHandlerAgentTranslationController_GetControllerName();
        DAT_143350f80.vftable = AutoRegisterFactory_BSTDerivedCreator_MovementHandlerAgentTranslationController_MovementAgent_BSTCreateFactory;
        DAT_143350f80.Register<creator_managers::MovementAgents>(key);
        DAT_143350f80.vftable = AutoRegisterMovementAgentCreator_MovementHandlerAgentTranslationController_vftable;
        creator_managers::SetMovementAgentSaveNumber((char)9, &key);
    }
    crt_atexit(sub_1417b71d0);
}
