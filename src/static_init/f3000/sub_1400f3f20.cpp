// name: AutoRegisterFactory_MovementHandlerArbiter_StaticInit  // src: GUESS (confidence: medium) (TLS-guarded 0x320-byte table init, atexit registrations for dtor and cleanup, GetSingleton call, fol)
#include "creator_managers.h"

extern "C" void* MovementHandlerArbiter_GetSingleton();  // 141223840
extern "C" auto_register::Creator DAT_143350fc8;
extern "C" char DAT_141ac6910[];
extern "C" char DAT_141ac6950[];
extern "C" void sub_1417b72d0();

extern "C" void sub_1400f3f20() {
    {
        void*& key = *(void**)MovementHandlerArbiter_GetSingleton();
        DAT_143350fc8.vftable = AutoRegisterFactory_BSTDerivedCreator_MovementHandlerArbiter_MovementArbiter_BSTCreateFactoryManager_BSFixedSt;
        DAT_143350fc8.Register<creator_managers::MovementArbiters>(key);
        DAT_143350fc8.vftable = AutoRegisterMovementArbiterCreator_MovementHandlerArbiter_vftable;
        creator_managers::SetMovementArbiterSaveNumber((char)0, &key);
    }
    crt_atexit(sub_1417b72d0);
}
