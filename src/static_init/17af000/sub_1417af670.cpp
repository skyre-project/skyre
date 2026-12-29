// name: InitDeleteFunctorDelayFactory_5  // src: GUESS (confidence: medium) (stores a vtable into a global slot, calls sub_1409b29d05, then registers the slot via sub_1409b28f0)
// sub_1417af670: install ConcreteDelayFunctorFactory<DeleteFunctor,5> vtable into global slot, then register it.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0
extern "C" char DAT_1419a8228[];
extern "C" void* DAT_1420bcc58;

extern "C" void sub_1417af670() {
    try {
        g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DeleteFunctor_5 = (void*)SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DeleteFunctor_5_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(5);
        SkyrimScript_DelayFunctorFactory_dtor((void**)&g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DeleteFunctor_5);
    } catch (...) {
        throw;
    }
}
