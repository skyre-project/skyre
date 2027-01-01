// name: RegisterAutoRegisterFactory_StaticInit  // src: GUESS (confidence: medium) (installs AutoRegisterFactory vtable, registers id and creator in factory manager, atexit dtor)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_1432542e8;
extern "C" char vtbl_141943cc8[];
extern "C" char vtbl_141943d08[];
extern "C" int CombatMeleeAimController_GetObjectType_0db00();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a1270();

extern "C" void sub_1400ad830() {
    {
        int key = CombatMeleeAimController_GetObjectType_0db00();
        DAT_1432542e8.vftable = vtbl_141943cc8;
        DAT_1432542e8.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    DAT_1432542e8.vftable = vtbl_141943d08;
    crt_atexit(dtor_1417a1270);
}
