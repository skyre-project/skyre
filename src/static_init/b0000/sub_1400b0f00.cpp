// name: StaticInit_RegisterAutoFactoryCreator  // src: GUESS (confidence: low) (compiler static-init thunk; registers creator with manager singleton, then atexit-dtor)
#include "creator_managers.h"

extern "C" auto_register::Creator G_143255a78;
extern "C" char vtbl_1419697d8[];
extern "C" char vtbl_141969818[];
extern "C" int CombatPathT_GetObjectType_f01f0();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a2d70();

extern "C" void sub_1400b0f00() {
    {
        int key = CombatPathT_GetObjectType_f01f0();
        G_143255a78.vftable = vtbl_1419697d8;
        G_143255a78.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    G_143255a78.vftable = vtbl_141969818;
    crt_atexit(dtor_1417a2d70);
}
