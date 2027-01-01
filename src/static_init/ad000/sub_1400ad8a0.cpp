// name: RegisterAutoRegisterFactory  // src: GUESS (confidence: low) (installs AutoRegisterFactory vtable, registers id in factory manager table, atexit-s dtor stub)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_1432542f0;
extern "C" char vtbl_141943d48[];
extern "C" char vtbl_141943d88[];
extern "C" int CombatProjectileAimController_GetObjectType_0db80();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a1280();

extern "C" void sub_1400ad8a0() {
    {
        int key = CombatProjectileAimController_GetObjectType_0db80();
        DAT_1432542f0.vftable = vtbl_141943d48;
        DAT_1432542f0.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    DAT_1432542f0.vftable = vtbl_141943d88;
    crt_atexit(dtor_1417a1280);
}
