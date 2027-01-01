// name: RegisterPathingRequestCreators  // src: GUESS (confidence: medium) (registers three creator vtables into manager tables via InsertOrAssign, then atexitdtor)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_1432555c8;
extern "C" auto_register::Creator DAT_1432555d0;
extern "C" auto_register::Creator DAT_1432555d8;
extern "C" char vtbl_141962758[];
extern "C" char vtbl_141962798[];
extern "C" char vtbl_1419627b8[];
extern "C" char vtbl_1419627f0[];
extern "C" char vtbl_141962850[];
extern "C" char vtbl_141962870[];
extern "C" char vtbl_141962888[];
extern "C" int CombatPathingRequestGeneric_GetType_c2100();
extern "C" void* BSTSingletonImplicit_QInstance_9e370();
extern "C" void* BSTSingletonImplicit_QInstance_fa1b0();
extern "C" int CombatPathT_GetObjectType_c1f10();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a2760();

extern "C" void sub_1400afd90() {
    {
        int key = CombatPathingRequestGeneric_GetType_c2100();
        DAT_1432555c8.vftable = vtbl_141962758;
        DAT_1432555c8.RegisterIn<creator_managers::PathingRequests, BSTSingletonImplicit_QInstance_9e370>(key);
    }
    DAT_1432555c8.vftable = vtbl_141962798;
    {
        int key = CombatPathingRequestGeneric_GetType_c2100();
        DAT_1432555d0.vftable = vtbl_1419627b8;
        DAT_1432555d0.RegisterIn<creator_managers::DerivedPathingTypes, BSTSingletonImplicit_QInstance_fa1b0>(key);
    }
    {
        int key = CombatPathT_GetObjectType_c1f10();
        DAT_1432555d8.vftable = vtbl_1419627f0;
        DAT_1432555d8.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    DAT_1432555c8.vftable = vtbl_141962850;
    DAT_1432555d0.vftable = vtbl_141962870;
    DAT_1432555d8.vftable = vtbl_141962888;
    crt_atexit(dtor_1417a2760);
}
