// name: RegisterCombatCoverSearchFactory  // src: GUESS (confidence: low) (static init; callee sub_140816d00 is GetCombatCoverSearchForm, supplies the id registered in the fac)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_1432543d0;
extern "C" char vtbl_141945378[];
extern "C" char vtbl_1419453b8[];
extern "C" int CombatCoverSearch_GetObjectType_16d00();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a1370();

extern "C" void sub_1400adc50() {
    {
        int key = CombatCoverSearch_GetObjectType_16d00();
        DAT_1432543d0.vftable = vtbl_141945378;
        DAT_1432543d0.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    DAT_1432543d0.vftable = vtbl_1419453b8;
    crt_atexit(dtor_1417a1370);
}
