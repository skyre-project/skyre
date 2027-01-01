// name: RegisterAutoRegisterFactory_StaticInit  // src: GUESS (confidence: medium) (installs AutoRegisterFactory vtable, registers id, &creator in factory manager table, atexit dtor)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_143254430;
extern "C" char vtbl_141947a58[];
extern "C" char vtbl_141947a98[];
extern "C" int CombatInventoryItemShield_GetObjectType_2fc50();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a1570();

extern "C" void sub_1400ae130() {
    {
        int key = CombatInventoryItemShield_GetObjectType_2fc50();
        DAT_143254430.vftable = vtbl_141947a58;
        DAT_143254430.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    DAT_143254430.vftable = vtbl_141947a98;
    crt_atexit(dtor_1417a1570);
}
