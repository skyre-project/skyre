// name: StaticInit_SendPlayerToJailFunctorFactory  // src: GUESS (confidence: medium) (stores functor vtable into global, calls 0x13 setup and finalizer; static-init pattern)
// Stores SendPlayerToJailFunctor delay-factory vtable into global, calls 0x13 setup and finalizer.
#include "global_names.h"  // global names
extern "C" char DAT_1419a3c20[];
extern "C" void* DAT_1420bcc18;
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0

extern "C" void sub_1417af110() {
    try {
        g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SendPlayerToJailFunctor_19 = (void*)SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SendPlayerToJailFunctor_19_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(0x13);
        SkyrimScript_DelayFunctorFactory_dtor((void**)&g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SendPlayerToJailFunctor_19);
    } catch (...) {
        throw;
    }
}
