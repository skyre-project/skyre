// name: AutoRegisterFactory_StaticInit  // src: GUESS (confidence: low) (static initializer; installs AutoRegisterFactory vtable in DAT_1432542f8, registers id with factory )
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_1432542f8;
extern "C" char vtbl_141943dc8[];
extern "C" char vtbl_141943e08[];
extern "C" int CombatDisableAimController_GetObjectType_0da80();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a1260();

extern "C" void sub_1400ad7c0() {
    {
        int key = CombatDisableAimController_GetObjectType_0da80();
        DAT_1432542f8.vftable = vtbl_141943dc8;
        DAT_1432542f8.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    DAT_1432542f8.vftable = vtbl_141943e08;
    crt_atexit(dtor_1417a1260);
}
