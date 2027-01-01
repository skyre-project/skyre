// name: CombatPathingRequestStandard_AutoRegisterFactory_Init  // src: GUESS (confidence: high) (AutoRegisterFactory vtable names CombatPathingRequestStandard; registers creator with manager, then atexit)
#include "creator_managers.h"
#include "types/CombatPathingRequestStandard.h"

extern "C" auto_register::Creator G_143255920;
extern "C" char vtbl_141968678[];
extern "C" char vtbl_1419686b8[];
extern "C" void* BSTSingletonImplicit_QInstance_9e370();
extern "C" void dtor_1417a2c40();

extern "C" void sub_1400b0920() {
    {
        unsigned key = CombatPathingRequestStandard::GetType_1408e7cf0();
        G_143255920.vftable = vtbl_141968678;
        G_143255920.RegisterIn<creator_managers::PathingRequests, BSTSingletonImplicit_QInstance_9e370>(key);
        G_143255920.vftable = vtbl_1419686b8;
    }
    crt_atexit(dtor_1417a2c40);
}
