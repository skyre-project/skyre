// name: RegisterPathingRequestCreators  // src: GUESS (confidence: medium) (registers three AutoRegister creators into manager tables, installs final vtables, atexit-registers )
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_1432550f0;
extern "C" auto_register::Creator DAT_1432550f8;
extern "C" auto_register::Creator DAT_143255100;
extern "C" char vtbl_14195c4c0[];
extern "C" char vtbl_14195c500[];
extern "C" char vtbl_14195c520[];
extern "C" char vtbl_14195c558[];
extern "C" char vtbl_14195c5b8[];
extern "C" char vtbl_14195c5d8[];
extern "C" char vtbl_14195c5f0[];
extern "C" int CombatPathingRequestGeneric_GetType_9d640();
extern "C" void* BSTSingletonImplicit_QInstance_9e370();
extern "C" void* BSTSingletonImplicit_QInstance_fa1b0();
extern "C" int CombatPathT_GetObjectType_9d400();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a2240();

extern "C" void sub_1400af2a0() {
    {
        int key = CombatPathingRequestGeneric_GetType_9d640();
        DAT_1432550f0.vftable = vtbl_14195c4c0;
        DAT_1432550f0.RegisterIn<creator_managers::PathingRequests, BSTSingletonImplicit_QInstance_9e370>(key);
    }
    DAT_1432550f0.vftable = vtbl_14195c500;
    {
        int key = CombatPathingRequestGeneric_GetType_9d640();
        DAT_1432550f8.vftable = vtbl_14195c520;
        DAT_1432550f8.RegisterIn<creator_managers::DerivedPathingTypes, BSTSingletonImplicit_QInstance_fa1b0>(key);
    }
    {
        int key = CombatPathT_GetObjectType_9d400();
        DAT_143255100.vftable = vtbl_14195c558;
        DAT_143255100.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    DAT_1432550f0.vftable = vtbl_14195c5b8;
    DAT_1432550f8.vftable = vtbl_14195c5d8;
    DAT_143255100.vftable = vtbl_14195c5f0;
    crt_atexit(dtor_1417a2240);
}
