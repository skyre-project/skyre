// name: RegisterAutoFactoryCreator_StaticInit  // src: GUESS (confidence: medium) (registers static creator with manager singleton, installs vtable, atexit-schedules destructor)
#include "creator_managers.h"

extern "C" auto_register::Creator G_143255a90;
extern "C" char vtbl_141969978[];
extern "C" char vtbl_1419699b8[];
extern "C" int CombatPathT_GetObjectType_efe00();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a2d20();

extern "C" void sub_1400b0cd0() {
    {
        int key = CombatPathT_GetObjectType_efe00();
        G_143255a90.vftable = vtbl_141969978;
        G_143255a90.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    G_143255a90.vftable = vtbl_1419699b8;
    crt_atexit(dtor_1417a2d20);
}
