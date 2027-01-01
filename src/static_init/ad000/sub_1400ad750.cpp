// name: CombatAimController::RegisterClassFactory  // src: GUESS (confidence: medium) (resolves CombatAimController::GetId, registers id, creator in factory manager table, atexit dtor)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_1432542d8;
extern "C" char vtbl_141943bc8[];
extern "C" char vtbl_141943c08[];
extern "C" int CombatAimController_GetObjectType_0da00();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a1250();

extern "C" void sub_1400ad750() {
    {
        int key = CombatAimController_GetObjectType_0da00();
        DAT_1432542d8.vftable = vtbl_141943bc8;
        DAT_1432542d8.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    DAT_1432542d8.vftable = vtbl_141943c08;
    crt_atexit(dtor_1417a1250);
}
