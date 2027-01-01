// name: AutoRegisterFactory_RegisterCombatInventoryItemRanged  // src: GUESS (confidence: medium) (static initializer; gets class id via CombatInventoryItemRanged::Get, inserts id, creator into facto)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_143254428;
extern "C" char vtbl_1419479d8[];
extern "C" char vtbl_141947a18[];
extern "C" int CombatInventoryItemRanged_GetObjectType_2fbd0();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a1560();

extern "C" void sub_1400ae0c0() {
    {
        int key = CombatInventoryItemRanged_GetObjectType_2fbd0();
        DAT_143254428.vftable = vtbl_1419479d8;
        DAT_143254428.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    DAT_143254428.vftable = vtbl_141947a18;
    crt_atexit(dtor_1417a1560);
}
