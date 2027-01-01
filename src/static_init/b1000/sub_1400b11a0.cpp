// name: RegisterAutoFactoryStaticInit  // src: GUESS (confidence: medium) (Compiler-generated static initializer: builds a key, installs factory vtable, registers creator with)
#include "creator_managers.h"

extern "C" auto_register::Creator G_143255a50;
extern "C" char vtbl_141969558[];
extern "C" char vtbl_141969598[];
extern "C" int CombatPathT_GetObjectType_f0670();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a2dd0();

extern "C" void sub_1400b11a0() {
    {
        int key = CombatPathT_GetObjectType_f0670();
        G_143255a50.vftable = vtbl_141969558;
        G_143255a50.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    G_143255a50.vftable = vtbl_141969598;
    crt_atexit(dtor_1417a2dd0);
}
