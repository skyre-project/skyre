// name: RegisterFactoryCreator  // src: GUESS (confidence: low) (thread-safe static init of factory table, registers creator object, atexit dtor; name is a guess)
#include "creator_managers.h"

extern "C" void* MovementPathManagerArbiter_GetStaticName();  // 1411d34e0
extern "C" auto_register::Creator DAT_143350998;
extern "C" char DAT_141abe560[];
extern "C" char DAT_141abe5a0[];
extern "C" void sub_1417b60f0();

extern "C" void sub_1400f1870() {
    {
        void*& key = *(void**)MovementPathManagerArbiter_GetStaticName();
        DAT_143350998.vftable = AutoRegisterFactory_BSTDerivedCreator_MovementPathManagerArbiter_MovementArbiter_BSTCreateFactoryManager_BSFix;
        DAT_143350998.Register<creator_managers::MovementArbiters>(key);
        DAT_143350998.vftable = AutoRegisterMovementArbiterCreator_MovementPathManagerArbiter_vftable;
        creator_managers::SetMovementArbiterSaveNumber((char)1, &key);
    }
    crt_atexit(sub_1417b60f0);
}
