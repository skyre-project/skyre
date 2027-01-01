// name: StaticInit_RegisterAutoRegisterFactory  // src: GUESS (confidence: low) (installs vtables on shared creator, registers id in factory manager table, atexit-cleans dtor)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_143254338;
extern "C" char vtbl_141944b38[];
extern "C" char vtbl_141944b78[];
extern "C" int CombatAreaHoldPosition_GetObjectType_10030();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a12a0();

extern "C" void sub_1400ad980() {
    {
        int key = CombatAreaHoldPosition_GetObjectType_10030();
        DAT_143254338.vftable = vtbl_141944b38;
        DAT_143254338.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    DAT_143254338.vftable = vtbl_141944b78;
    crt_atexit(dtor_1417a12a0);
}
