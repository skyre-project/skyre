// name: RegisterPathingRequestCreators  // src: GUESS (confidence: medium) (registers three creator vtables via InsertOrAssign into manager tables, then atexitdtor stub)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_143255200;
extern "C" auto_register::Creator DAT_143255208;
extern "C" auto_register::Creator DAT_143255210;
extern "C" char vtbl_14195dea8[];
extern "C" char vtbl_14195dee8[];
extern "C" char vtbl_14195df08[];
extern "C" char vtbl_14195df40[];
extern "C" char vtbl_14195dfa0[];
extern "C" char vtbl_14195dfc0[];
extern "C" char vtbl_14195dfd8[];
extern "C" int CombatPathingRequestGeneric_GetType_a7b60();
extern "C" void* BSTSingletonImplicit_QInstance_9e370();
extern "C" void* BSTSingletonImplicit_QInstance_fa1b0();
extern "C" int CombatPathT_GetObjectType_a7960();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a2370();

extern "C" void sub_1400af730() {
    {
        int key = CombatPathingRequestGeneric_GetType_a7b60();
        DAT_143255200.vftable = vtbl_14195dea8;
        DAT_143255200.RegisterIn<creator_managers::PathingRequests, BSTSingletonImplicit_QInstance_9e370>(key);
    }
    DAT_143255200.vftable = vtbl_14195dee8;
    {
        int key = CombatPathingRequestGeneric_GetType_a7b60();
        DAT_143255208.vftable = vtbl_14195df08;
        DAT_143255208.RegisterIn<creator_managers::DerivedPathingTypes, BSTSingletonImplicit_QInstance_fa1b0>(key);
    }
    {
        int key = CombatPathT_GetObjectType_a7960();
        DAT_143255210.vftable = vtbl_14195df40;
        DAT_143255210.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    DAT_143255200.vftable = vtbl_14195dfa0;
    DAT_143255208.vftable = vtbl_14195dfc0;
    DAT_143255210.vftable = vtbl_14195dfd8;
    crt_atexit(dtor_1417a2370);
}
