// name: StaticInit_RegisterAutoRegisterFactory  // src: GUESS (confidence: medium) (builds a factory creator, inserts it into the manager's scatter table via InsertOrAssign, then regis)
#include "creator_managers.h"
#include "types/CombatPathingRequestAdapter.h"

extern "C" auto_register::Creator G_143255928;
extern "C" char vtbl_1419686f8[];
extern "C" char vtbl_141968738[];
extern "C" void* BSTSingletonImplicit_QInstance_9e370();
extern "C" void dtor_1417a2c10();

extern "C" void sub_1400b07e0() {
    {
        unsigned key = CombatPathingRequestAdapter::GetType_1408e7bd0();
        G_143255928.vftable = vtbl_1419686f8;
        G_143255928.RegisterIn<creator_managers::PathingRequests, BSTSingletonImplicit_QInstance_9e370>(key);
        G_143255928.vftable = vtbl_141968738;
    }
    crt_atexit(dtor_1417a2c10);
}
