// name: RegisterAutoFactoryCreator_StaticInit  // src: GUESS (confidence: low) (static-init thunk; sets factory vtable, registers creator with manager singleton, atexit-registers d)
#include "creator_managers.h"

extern "C" auto_register::Creator G_143255a60;
extern "C" char vtbl_141969658[];
extern "C" char vtbl_141969698[];
extern "C" int CombatPathT_GetObjectType_f02e0();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a2d80();

extern "C" void sub_1400b0f70() {
    {
        int key = CombatPathT_GetObjectType_f02e0();
        G_143255a60.vftable = vtbl_141969658;
        G_143255a60.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    G_143255a60.vftable = vtbl_141969698;
    crt_atexit(dtor_1417a2d80);
}
