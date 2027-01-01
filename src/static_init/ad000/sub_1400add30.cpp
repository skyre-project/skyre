// name: RegisterAutoRegisterFactory_StaticInit  // src: GUESS (confidence: medium) (resolves class id, installs vtable in creator, inserts into factory manager table, atexit-registers )
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_1432543d8;
extern "C" char vtbl_1419453f8[];
extern "C" char vtbl_141945438[];
extern "C" int CombatCoverSearchResult_GetObjectType_16e00();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a1390();

extern "C" void sub_1400add30() {
    {
        int key = CombatCoverSearchResult_GetObjectType_16e00();
        DAT_1432543d8.vftable = vtbl_1419453f8;
        DAT_1432543d8.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    DAT_1432543d8.vftable = vtbl_141945438;
    crt_atexit(dtor_1417a1390);
}
