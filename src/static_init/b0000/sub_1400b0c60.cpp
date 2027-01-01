// name: CombatPathRequestFlight_AutoRegisterFactory_Init  // src: GUESS (confidence: medium) (vtable names AutoRegisterFactory_BSTDerivedCreator_CombatPathRequestFlight; registers creator with manager the)
#include "creator_managers.h"

extern "C" auto_register::Creator G_143255a70;
extern "C" char vtbl_141969758[];
extern "C" char vtbl_141969798[];
extern "C" int CombatPathT_GetObjectType_efd70();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a2d10();

extern "C" void sub_1400b0c60() {
    {
        int key = CombatPathT_GetObjectType_efd70();
        G_143255a70.vftable = vtbl_141969758;
        G_143255a70.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    G_143255a70.vftable = vtbl_141969798;
    crt_atexit(dtor_1417a2d10);
}
