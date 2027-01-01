// name: Init_PathingRequestCreators  // src: GUESS (confidence: medium) (registers three creator factories via InsertOrAssign, installs final vtables, then atexitdtor)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_143255218;
extern "C" auto_register::Creator DAT_143255220;
extern "C" auto_register::Creator DAT_143255228;
extern "C" char vtbl_14195e0c8[];
extern "C" char vtbl_14195e108[];
extern "C" char vtbl_14195e128[];
extern "C" char vtbl_14195e160[];
extern "C" char vtbl_14195e1c0[];
extern "C" char vtbl_14195e1e0[];
extern "C" char vtbl_14195e1f8[];
extern "C" int CombatPathingRequestGeneric_GetType_a7c10();
extern "C" void* BSTSingletonImplicit_QInstance_9e370();
extern "C" void* BSTSingletonImplicit_QInstance_fa1b0();
extern "C" int CombatPathT_GetObjectType_a7a60();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a23a0();

extern "C" void sub_1400af860() {
    {
        int key = CombatPathingRequestGeneric_GetType_a7c10();
        DAT_143255218.vftable = vtbl_14195e0c8;
        DAT_143255218.RegisterIn<creator_managers::PathingRequests, BSTSingletonImplicit_QInstance_9e370>(key);
    }
    DAT_143255218.vftable = vtbl_14195e108;
    {
        int key = CombatPathingRequestGeneric_GetType_a7c10();
        DAT_143255220.vftable = vtbl_14195e128;
        DAT_143255220.RegisterIn<creator_managers::DerivedPathingTypes, BSTSingletonImplicit_QInstance_fa1b0>(key);
    }
    {
        int key = CombatPathT_GetObjectType_a7a60();
        DAT_143255228.vftable = vtbl_14195e160;
        DAT_143255228.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    DAT_143255218.vftable = vtbl_14195e1c0;
    DAT_143255220.vftable = vtbl_14195e1e0;
    DAT_143255228.vftable = vtbl_14195e1f8;
    crt_atexit(dtor_1417a23a0);
}
