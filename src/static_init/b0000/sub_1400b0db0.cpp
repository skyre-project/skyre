// name: AutoRegisterCombatObject_CombatPathRequestLanding_Init  // src: GUESS (confidence: medium) (vtable labels name AutoRegisterCombatObject_CombatPathT_CombatPathRequestLanding; registers creator via manage)
#include "creator_managers.h"

extern "C" auto_register::Creator G_143255a80;
extern "C" char vtbl_141969858[];
extern "C" char vtbl_141969898[];
extern "C" int CombatPathT_GetObjectType_effe0();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a2d40();

extern "C" void sub_1400b0db0() {
    {
        int key = CombatPathT_GetObjectType_effe0();
        G_143255a80.vftable = vtbl_141969858;
        G_143255a80.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    G_143255a80.vftable = vtbl_141969898;
    crt_atexit(dtor_1417a2d40);
}
