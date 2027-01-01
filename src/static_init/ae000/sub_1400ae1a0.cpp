// name: RegisterAutoRegisterFactory  // src: GUESS (confidence: medium) (installs AutoRegisterFactory vtable on shared creator, registers id in factory manager table, atexit)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_143254440;
extern "C" char vtbl_141947b58[];
extern "C" char vtbl_141947b98[];
extern "C" int CombatInventoryItemTorch_GetObjectType_2fcd0();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a1580();

extern "C" void sub_1400ae1a0() {
    {
        int key = CombatInventoryItemTorch_GetObjectType_2fcd0();
        DAT_143254440.vftable = vtbl_141947b58;
        DAT_143254440.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    DAT_143254440.vftable = vtbl_141947b98;
    crt_atexit(dtor_1417a1580);
}
