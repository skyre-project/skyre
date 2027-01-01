// name: AutoRegisterFactory_StaticInit  // src: GUESS (confidence: low) (installs AutoRegisterFactory vtable, registers id in factory manager, atexit-dtor stub)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_1432550e8;
extern "C" char vtbl_14195cad8[];
extern "C" char vtbl_14195cb18[];
extern "C" int CombatFlankingSearchData_GetObjectType_9d7a0();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a22a0();

extern "C" void sub_1400af500() {
    {
        int key = CombatFlankingSearchData_GetObjectType_9d7a0();
        DAT_1432550e8.vftable = vtbl_14195cad8;
        DAT_1432550e8.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    DAT_1432550e8.vftable = vtbl_14195cb18;
    crt_atexit(dtor_1417a22a0);
}
