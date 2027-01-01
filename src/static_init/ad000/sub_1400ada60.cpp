// name: StaticInit_RegisterAutoRegisterFactory  // src: GUESS (confidence: medium) (resolves class id, installs vtables on DAT_143254328, registers into factory manager table, atexit-r)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_143254328;
extern "C" char vtbl_141944a38[];
extern "C" char vtbl_141944a78[];
extern "C" int CombatAreaReference_GetObjectType_10130();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a12c0();

extern "C" void sub_1400ada60() {
    {
        int key = CombatAreaReference_GetObjectType_10130();
        DAT_143254328.vftable = vtbl_141944a38;
        DAT_143254328.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    DAT_143254328.vftable = vtbl_141944a78;
    crt_atexit(dtor_1417a12c0);
}
