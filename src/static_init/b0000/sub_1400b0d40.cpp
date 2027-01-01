// name: CombatPathRequestHover_AutoRegisterFactory_Init  // src: GUESS (confidence: medium) (vtable names AutoRegisterFactory_BSTDerivedCreator_CombatPathRequestHover; atexit-registered dtor; registers w)
#include "creator_managers.h"

extern "C" auto_register::Creator G_143255a88;
extern "C" char vtbl_1419698d8[];
extern "C" char vtbl_141969918[];
extern "C" int CombatPathT_GetObjectType_efef0();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a2d30();

extern "C" void sub_1400b0d40() {
    {
        int key = CombatPathT_GetObjectType_efef0();
        G_143255a88.vftable = vtbl_1419698d8;
        G_143255a88.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    G_143255a88.vftable = vtbl_141969918;
    crt_atexit(dtor_1417a2d30);
}
