// name: CombatPathRequestStandard_AutoRegisterCreator_Init  // src: GUESS (confidence: medium) (vtables name AutoRegisterCombatObject CombatPathT CombatPathRequestStandard; registers creator with manager, t)
#include "creator_managers.h"

extern "C" auto_register::Creator G_143255a30;
extern "C" char vtbl_141969338[];
extern "C" char vtbl_141969378[];
extern "C" int CombatPathT_GetObjectType_f0460();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a2da0();

extern "C" void sub_1400b1050() {
    {
        int key = CombatPathT_GetObjectType_f0460();
        G_143255a30.vftable = vtbl_141969338;
        G_143255a30.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    G_143255a30.vftable = vtbl_141969378;
    crt_atexit(dtor_1417a2da0);
}
