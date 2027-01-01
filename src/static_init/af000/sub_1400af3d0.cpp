// name: RegisterPathingRequestCreators  // src: GUESS (confidence: low) (static init registers three AutoRegister creators with class ids, installs final vtables, atexit-s d)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_143255108;
extern "C" auto_register::Creator DAT_143255110;
extern "C" auto_register::Creator DAT_143255118;
extern "C" char vtbl_14195c658[];
extern "C" char vtbl_14195c698[];
extern "C" char vtbl_14195c6b8[];
extern "C" char vtbl_14195c6f0[];
extern "C" char vtbl_14195c750[];
extern "C" char vtbl_14195c770[];
extern "C" char vtbl_14195c788[];
extern "C" int CombatPathingRequestGeneric_GetType_9d6f0();
extern "C" void* BSTSingletonImplicit_QInstance_9e370();
extern "C" void* BSTSingletonImplicit_QInstance_fa1b0();
extern "C" int CombatPathT_GetObjectType_9d500();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a2270();

extern "C" void sub_1400af3d0() {
    {
        int key = CombatPathingRequestGeneric_GetType_9d6f0();
        DAT_143255108.vftable = vtbl_14195c658;
        DAT_143255108.RegisterIn<creator_managers::PathingRequests, BSTSingletonImplicit_QInstance_9e370>(key);
    }
    DAT_143255108.vftable = vtbl_14195c698;
    {
        int key = CombatPathingRequestGeneric_GetType_9d6f0();
        DAT_143255110.vftable = vtbl_14195c6b8;
        DAT_143255110.RegisterIn<creator_managers::DerivedPathingTypes, BSTSingletonImplicit_QInstance_fa1b0>(key);
    }
    {
        int key = CombatPathT_GetObjectType_9d500();
        DAT_143255118.vftable = vtbl_14195c6f0;
        DAT_143255118.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    DAT_143255108.vftable = vtbl_14195c750;
    DAT_143255110.vftable = vtbl_14195c770;
    DAT_143255118.vftable = vtbl_14195c788;
    crt_atexit(dtor_1417a2270);
}
