// name: RegisterAutoRegisterFactory_StaticInit  // src: GUESS (confidence: medium) (installs AutoRegisterFactory vtable on shared creator, registers id in factory manager table, atexit)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_143254ba0;
extern "C" char vtbl_141955a98[];
extern "C" char vtbl_141955ad8[];
extern "C" int CombatTargetSelectorFixed_GetObjectType_632b0();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a1b90();

extern "C" void sub_1400ae8f0() {
    {
        int key = CombatTargetSelectorFixed_GetObjectType_632b0();
        DAT_143254ba0.vftable = vtbl_141955a98;
        DAT_143254ba0.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    DAT_143254ba0.vftable = vtbl_141955ad8;
    crt_atexit(dtor_1417a1b90);
}
