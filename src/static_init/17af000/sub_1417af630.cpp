// name: StaticInit_ConcreteDelayFunctorFactory_DamageObjectFunctor  // src: GUESS (confidence: medium) (stores a vtable pointer in a global, calls registration with index 2, runs at static init)
// Stores ConcreteDelayFunctorFactory<DamageObjectFunctor,2> vtable into global, then registers it.
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1419a8108[];
extern "C" void* DAT_1420bcc40;
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0
extern "C" void sub_1417af630() {
    try {
        g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DamageObjectFunctor_2 = (void*)SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DamageObjectFunctor_2_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(2);
        SkyrimScript_DelayFunctorFactory_dtor((void**)&g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DamageObjectFunctor_2);
    } catch (...) {
        throw;
    }
}
