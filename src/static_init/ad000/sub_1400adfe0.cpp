// name: RegisterFactoryCreator_StaticInit  // src: GUESS (confidence: medium) (installs vtables in shared creator DAT_143254420, registers id, &creator in factory manager table, a)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_143254420;
extern "C" char vtbl_141947958[];
extern "C" char vtbl_141947998[];
extern "C" int CombatInventoryItemMelee_GetObjectType_2fad0();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a1540();

extern "C" void sub_1400adfe0() {
    {
        int key = CombatInventoryItemMelee_GetObjectType_2fad0();
        DAT_143254420.vftable = vtbl_141947958;
        DAT_143254420.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    DAT_143254420.vftable = vtbl_141947998;
    crt_atexit(dtor_1417a1540);
}
