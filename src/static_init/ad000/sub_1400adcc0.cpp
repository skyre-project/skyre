// name: RegisterAutoFactoryCreator_StaticInit  // src: GUESS (confidence: medium) (resolves class id, installs vtable on shared creator, registers id, &creator in factory manager tabl)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_1432543e8;
extern "C" char vtbl_1419454f8[];
extern "C" char vtbl_141945538[];
extern "C" int CombatCoverSearchDebugData_GetObjectType_16d80();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a1380();

extern "C" void sub_1400adcc0() {
    {
        int key = CombatCoverSearchDebugData_GetObjectType_16d80();
        DAT_1432543e8.vftable = vtbl_1419454f8;
        DAT_1432543e8.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    DAT_1432543e8.vftable = vtbl_141945538;
    crt_atexit(dtor_1417a1380);
}
