// name: CombatPathingRequest_StaticInit  // src: GUESS (confidence: medium) (Registers three creators into manager tables via InsertOrAssign, installs final vtables, then atexit)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_1432555f8;
extern "C" auto_register::Creator DAT_143255600;
extern "C" auto_register::Creator DAT_143255608;
extern "C" char vtbl_141962910[];
extern "C" char vtbl_141962950[];
extern "C" char vtbl_141962970[];
extern "C" char vtbl_1419629f0[];
extern "C" char vtbl_141962a98[];
extern "C" char vtbl_141962ab8[];
extern "C" char vtbl_141962ad0[];
extern "C" int CombatPathingRequestGeneric_GetType_c2050();
extern "C" void* BSTSingletonImplicit_QInstance_9e370();
extern "C" void* BSTSingletonImplicit_QInstance_fa1b0();
extern "C" int CombatPathT_GetObjectType_c1dd0();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a2730();

extern "C" void sub_1400afc60() {
    {
        int key = CombatPathingRequestGeneric_GetType_c2050();
        DAT_1432555f8.vftable = vtbl_141962910;
        DAT_1432555f8.RegisterIn<creator_managers::PathingRequests, BSTSingletonImplicit_QInstance_9e370>(key);
    }
    DAT_1432555f8.vftable = vtbl_141962950;
    {
        int key = CombatPathingRequestGeneric_GetType_c2050();
        DAT_143255600.vftable = vtbl_141962970;
        DAT_143255600.RegisterIn<creator_managers::DerivedPathingTypes, BSTSingletonImplicit_QInstance_fa1b0>(key);
    }
    {
        int key = CombatPathT_GetObjectType_c1dd0();
        DAT_143255608.vftable = vtbl_1419629f0;
        DAT_143255608.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    DAT_1432555f8.vftable = vtbl_141962a98;
    DAT_143255600.vftable = vtbl_141962ab8;
    DAT_143255608.vftable = vtbl_141962ad0;
    crt_atexit(dtor_1417a2730);
}
