// name: AutoRegisterFactory_StaticInit  // src: GUESS (confidence: medium) (installs AutoRegisterFactory vtable, registers id in factory manager table, atexit-registers dtor st)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_143254438;
extern "C" char vtbl_141947ad8[];
extern "C" char vtbl_141947b18[];
extern "C" int CombatInventoryItemOneHandedBlock_GetObjectType_2fb50();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a1550();

extern "C" void sub_1400ae050() {
    {
        int key = CombatInventoryItemOneHandedBlock_GetObjectType_2fb50();
        DAT_143254438.vftable = vtbl_141947ad8;
        DAT_143254438.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    DAT_143254438.vftable = vtbl_141947b18;
    crt_atexit(dtor_1417a1550);
}
