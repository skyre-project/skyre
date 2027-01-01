// name: StaticInit_RegisterCombatPathFactory  // src: GUESS (confidence: medium) (key comes from CombatPathT::GetHash, factory vtables installed, registered with manager singleton, t)
#include "creator_managers.h"

extern "C" auto_register::Creator G_143255a28;
extern "C" char vtbl_1419692b8[];
extern "C" char vtbl_1419692f8[];
extern "C" int CombatPathT_GetObjectType_f03d0();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a2d90();

extern "C" void sub_1400b0fe0() {
    {
        int key = CombatPathT_GetObjectType_f03d0();
        G_143255a28.vftable = vtbl_1419692b8;
        G_143255a28.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    G_143255a28.vftable = vtbl_1419692f8;
    crt_atexit(dtor_1417a2d90);
}
