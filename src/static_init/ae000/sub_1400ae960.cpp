// name: AutoRegisterFactory_StaticInit  // src: GUESS (confidence: medium) (installs AutoRegisterFactory vtable, registers id and creator in factory table, atexit dtor stub)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_143254b98;
extern "C" char vtbl_141955a18[];
extern "C" char vtbl_141955a58[];
extern "C" int CombatTargetSelectorStandard_GetObjectType_63330();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a1ba0();

extern "C" void sub_1400ae960() {
    {
        int key = CombatTargetSelectorStandard_GetObjectType_63330();
        DAT_143254b98.vftable = vtbl_141955a18;
        DAT_143254b98.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    DAT_143254b98.vftable = vtbl_141955a58;
    crt_atexit(dtor_1417a1ba0);
}
