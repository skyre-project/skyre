// name: CombatPathT_AutoRegisterFactory_Init  // src: GUESS (confidence: medium) (static creator for AutoRegisterFactory CombatPathT vtable; registers with manager; atexit dtor)
#include "creator_managers.h"

extern "C" auto_register::Creator G_143255a38;
extern "C" char vtbl_1419693b8[];
extern "C" char vtbl_1419693f8[];
extern "C" int CombatPathT_GetObjectType_f00d0();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a2d50();

extern "C" void sub_1400b0e20() {
    {
        int key = CombatPathT_GetObjectType_f00d0();
        G_143255a38.vftable = vtbl_1419693b8;
        G_143255a38.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    G_143255a38.vftable = vtbl_1419693f8;
    crt_atexit(dtor_1417a2d50);
}
