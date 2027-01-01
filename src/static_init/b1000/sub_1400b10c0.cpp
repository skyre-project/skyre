// name: CombatPathRequestStraightPath_AutoRegisterFactory_Init  // src: GUESS (confidence: medium) (AutoRegisterFactory vtable labels name CombatPathRequestStraightPath; thunk registers creator then atexit)
#include "creator_managers.h"

extern "C" auto_register::Creator G_143255a58;
extern "C" char vtbl_1419695d8[];
extern "C" char vtbl_141969618[];
extern "C" int CombatPathT_GetObjectType_f04f0();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a2db0();

extern "C" void sub_1400b10c0() {
    {
        int key = CombatPathT_GetObjectType_f04f0();
        G_143255a58.vftable = vtbl_1419695d8;
        G_143255a58.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    G_143255a58.vftable = vtbl_141969618;
    crt_atexit(dtor_1417a2db0);
}
