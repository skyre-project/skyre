// name: RegisterCombatTargetLocationSearchFactory  // src: GUESS (confidence: medium) (static init; class id from GetCombatTargetLocationSearchId, registers creator in factory manager tab)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_143254b58;
extern "C" char vtbl_141954598[];
extern "C" char vtbl_1419545d8[];
extern "C" int CombatTargetLocationSearch_GetObjectType_61240();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a1b20();

extern "C" void sub_1400ae7a0() {
    {
        int key = CombatTargetLocationSearch_GetObjectType_61240();
        DAT_143254b58.vftable = vtbl_141954598;
        DAT_143254b58.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    DAT_143254b58.vftable = vtbl_1419545d8;
    crt_atexit(dtor_1417a1b20);
}
