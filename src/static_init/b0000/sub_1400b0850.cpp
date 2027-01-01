// name: RegisterAutoFactoryCreator  // src: GUESS (confidence: medium) (static init sets creator vftable, inserts into manager singleton's scatter table, atexit-registers d)
#include "creator_managers.h"
#include "types/CombatPathingRequestMultiGoal.h"

extern "C" auto_register::Creator G_143255930;
extern "C" char vtbl_141968778[];
extern "C" char vtbl_1419687b8[];
extern "C" void* BSTSingletonImplicit_QInstance_9e370();
extern "C" void dtor_1417a2c20();

extern "C" void sub_1400b0850() {
    {
        unsigned key = CombatPathingRequestMultiGoal::GetType_1408e7c60();
        G_143255930.vftable = vtbl_141968778;
        G_143255930.RegisterIn<creator_managers::PathingRequests, BSTSingletonImplicit_QInstance_9e370>(key);
        G_143255930.vftable = vtbl_1419687b8;
    }
    crt_atexit(dtor_1417a2c20);
}
