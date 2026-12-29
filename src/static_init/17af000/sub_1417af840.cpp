// name: InitStaticFunctor9  // src: GUESS (confidence: low) (static initializer; stores functor vtable in global, calls sub_1409b29d09, then registers the global)
// Stores the functor vftable into DAT_1420bcc60, calls sub_1409b29d0(9), then sub_1409b28f0(&DAT_1420bcc60).
#include "global_names.h"  // global names
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0
extern "C" void* DAT_1420bcc60;
extern "C" char DAT_1419a8288[];

extern "C" void sub_1417af840() {
    try {
        g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_NonLatentDeleteFunctor_9 = (void*)SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_NonLatentDeleteFunctor_9_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(9);
        SkyrimScript_DelayFunctorFactory_dtor(&g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_NonLatentDeleteFunctor_9);
    } catch (...) {
        throw;
    }
}
