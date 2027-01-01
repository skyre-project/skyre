// name: AutoRegisterPathBuilderFactory_CombatPathingRequestStandard_Init  // src: GUESS (confidence: high) (vtable label names CombatPathingRequestStandard builder factory; registers creator with manager, then atexit)
#include "creator_managers.h"
#include "types/CombatPathingRequestStandard.h"

extern "C" auto_register::Creator G_143255938;
extern "C" char vtbl_1419687d8[];
extern "C" void* BSTSingletonImplicit_QInstance_fa1b0();
extern "C" void dtor_1417a2c50();

extern "C" void sub_1400b0990() {
    {
        unsigned key = CombatPathingRequestStandard::GetType_1408e7cf0();
        G_143255938.vftable = vtbl_1419687d8;
        G_143255938.RegisterIn<creator_managers::DerivedPathingTypes, BSTSingletonImplicit_QInstance_fa1b0>(key);
    }
    crt_atexit(dtor_1417a2c50);
}
