// name: RegisterFactoryCreatorStaticInit  // src: GUESS (confidence: low) (static-init guard on DAT_14324f408, registers creator DAT_143351170 into factory table, atexit dtor)
#include "creator_managers.h"

extern "C" void* MovementTweenerArbiter_GetSingleton();  // 141230c40
extern "C" auto_register::Creator DAT_143351170;
extern "C" char DAT_141ac9560[];
extern "C" char DAT_141ac95a0[];
extern "C" void sub_1417b7830();

extern "C" void sub_1400f53c0() {
    {
        void*& key = *(void**)MovementTweenerArbiter_GetSingleton();
        DAT_143351170.vftable = AutoRegisterFactory_BSTDerivedCreator_MovementTweenerArbiter_MovementArbiter_BSTCreateFactoryManager_BSFixedSt;
        DAT_143351170.Register<creator_managers::MovementArbiters>(key);
        DAT_143351170.vftable = AutoRegisterMovementArbiterCreator_MovementTweenerArbiter_vftable;
        creator_managers::SetMovementArbiterSaveNumber((char)4, &key);
    }
    crt_atexit(sub_1417b7830);
}
