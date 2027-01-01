// name: MovementPostUpdateArbiter_StaticInit  // src: GUESS (confidence: medium) (calls GetName, stores vtables, registers into TLS-guarded factory table, then atexit tail)
#include "creator_managers.h"

extern "C" void* MovementPostUpdateArbiter_GetArbiterType_1b970();  // 14121b970
extern "C" auto_register::Creator DAT_143350ae8;
extern "C" char DAT_141ac5008[];
extern "C" char DAT_141ac5048[];
extern "C" void sub_1417b6b50();

extern "C" void sub_1400f2ed0() {
    {
        void*& key = *(void**)MovementPostUpdateArbiter_GetArbiterType_1b970();
        DAT_143350ae8.vftable = AutoRegisterFactory_BSTDerivedCreator_MovementPostUpdateArbiter_MovementArbiter_BSTCreateFactoryManager_BSFixe;
        DAT_143350ae8.Register<creator_managers::MovementArbiters>(key);
        DAT_143350ae8.vftable = AutoRegisterMovementArbiterCreator_MovementPostUpdateArbiter_vftable;
        creator_managers::SetMovementArbiterSaveNumber((char)3, &key);
    }
    crt_atexit(sub_1417b6b50);
}
