// name: StaticInit_RegisterFactoryCreator  // src: GUESS (confidence: low) (lazy guarded table init, registers creator object into factory table, atexit dtor; key from GetSingl)
#include "creator_managers.h"

extern "C" void* MovementPlannerArbiter_GetSingleton();  // 141224a00
extern "C" auto_register::Creator DAT_143351010;
extern "C" char DAT_141ac6d48[];
extern "C" char DAT_141ac6d88[];
extern "C" void sub_1417b7330();

extern "C" void sub_1400f4090() {
    {
        void*& key = *(void**)MovementPlannerArbiter_GetSingleton();
        DAT_143351010.vftable = AutoRegisterFactory_BSTDerivedCreator_MovementPlannerArbiter_MovementArbiter_BSTCreateFactoryManager_BSFixedSt;
        DAT_143351010.Register<creator_managers::MovementArbiters>(key);
        DAT_143351010.vftable = AutoRegisterMovementArbiterCreator_MovementPlannerArbiter_vftable;
        creator_managers::SetMovementArbiterSaveNumber((char)2, &key);
    }
    crt_atexit(sub_1417b7330);
}
