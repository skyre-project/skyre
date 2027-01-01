// name: StaticInit_RegisterAutoRegisterFactory  // src: GUESS (confidence: medium) (gets class id, installs vtable in shared creator, registers into factory manager table, atexit-regis)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_1432542e0;
extern "C" char vtbl_141943c48[];
extern "C" char vtbl_141943c88[];
extern "C" int CombatTrackTargetAimController_GetObjectType_0dc00();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a1290();

extern "C" void sub_1400ad910() {
    {
        int key = CombatTrackTargetAimController_GetObjectType_0dc00();
        DAT_1432542e0.vftable = vtbl_141943c48;
        DAT_1432542e0.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    DAT_1432542e0.vftable = vtbl_141943c88;
    crt_atexit(dtor_1417a1290);
}
