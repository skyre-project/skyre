// name: AutoRegisterFactory_StaticInit  // src: GUESS (confidence: medium) (installs AutoRegisterFactory vtable, registers id, creator in factory manager table, atexit-register)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_143254b50;
extern "C" char vtbl_141954518[];
extern "C" char vtbl_141954558[];
extern "C" int CombatTargetLocation_GetObjectType_611c0();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a1b10();

extern "C" void sub_1400ae730() {
    {
        int key = CombatTargetLocation_GetObjectType_611c0();
        DAT_143254b50.vftable = vtbl_141954518;
        DAT_143254b50.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    DAT_143254b50.vftable = vtbl_141954558;
    crt_atexit(dtor_1417a1b10);
}
