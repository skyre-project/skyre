// name: StaticInit_RegisterCreatorFactory  // src: GUESS (confidence: low) (static initializer; registers a factory creator with the manager singleton and atexit-chains a dtor)
#include "creator_managers.h"

extern "C" auto_register::Creator G_143255a40;
extern "C" char vtbl_141969438[];
extern "C" char vtbl_141969478[];
extern "C" int CombatPathT_GetObjectType_f0160();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a2d60();

extern "C" void sub_1400b0e90() {
    {
        int key = CombatPathT_GetObjectType_f0160();
        G_143255a40.vftable = vtbl_141969438;
        G_143255a40.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    G_143255a40.vftable = vtbl_141969478;
    crt_atexit(dtor_1417a2d60);
}
