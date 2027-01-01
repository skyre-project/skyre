// name: AutoRegisterCombatPathFactory_StaticInit  // src: GUESS (confidence: medium) (keys on CombatPathT::GetNameHash, registers a factory creator with the manager singleton, atexit-cle)
#include "creator_managers.h"

extern "C" auto_register::Creator G_143255a68;
extern "C" char vtbl_1419696d8[];
extern "C" char vtbl_141969718[];
extern "C" int CombatPathT_GetObjectType_efce0();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a2d00();

extern "C" void sub_1400b0bf0() {
    {
        int key = CombatPathT_GetObjectType_efce0();
        G_143255a68.vftable = vtbl_1419696d8;
        G_143255a68.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    G_143255a68.vftable = vtbl_141969718;
    crt_atexit(dtor_1417a2d00);
}
