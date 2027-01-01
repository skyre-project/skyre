// name: RegisterPathingRequestCreators  // src: GUESS (confidence: medium) (registers three creator globals via InsertOrAssign, installs final vtables, then atexit-s dtor stub)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_143255708;
extern "C" auto_register::Creator DAT_143255710;
extern "C" auto_register::Creator DAT_143255718;
extern "C" char vtbl_141964718[];
extern "C" char vtbl_141964758[];
extern "C" char vtbl_141964778[];
extern "C" char vtbl_141964a60[];
extern "C" char vtbl_141964ac0[];
extern "C" char vtbl_141964ae0[];
extern "C" char vtbl_141964af8[];
extern "C" int CombatPathingRequestGeneric_GetType_cf910();
extern "C" void* BSTSingletonImplicit_QInstance_9e370();
extern "C" void* BSTSingletonImplicit_QInstance_fa1b0();
extern "C" int CombatPathT_GetObjectType_cf710();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a2850();

extern "C" void sub_1400afff0() {
    {
        int key = CombatPathingRequestGeneric_GetType_cf910();
        DAT_143255708.vftable = vtbl_141964718;
        DAT_143255708.RegisterIn<creator_managers::PathingRequests, BSTSingletonImplicit_QInstance_9e370>(key);
    }
    DAT_143255708.vftable = vtbl_141964758;
    {
        int key = CombatPathingRequestGeneric_GetType_cf910();
        DAT_143255710.vftable = vtbl_141964778;
        DAT_143255710.RegisterIn<creator_managers::DerivedPathingTypes, BSTSingletonImplicit_QInstance_fa1b0>(key);
    }
    {
        int key = CombatPathT_GetObjectType_cf710();
        DAT_143255718.vftable = vtbl_141964a60;
        DAT_143255718.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    DAT_143255708.vftable = vtbl_141964ac0;
    DAT_143255710.vftable = vtbl_141964ae0;
    DAT_143255718.vftable = vtbl_141964af8;
    crt_atexit(dtor_1417a2850);
}
