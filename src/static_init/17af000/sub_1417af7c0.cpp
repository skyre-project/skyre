// name: MoveToFunctor_Init  // src: GUESS (confidence: medium) (stores MoveToFunctor functor vtable into a global, then registers its atexit destructor)
// sub_1417af7c0: Start-up initializer that sets the MoveToFunctor vtable pointer global, clears table slot 0, and registers its destructor.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419a8048[];
extern "C" void* DAT_1420bcc30;
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0

extern "C" void sub_1417af7c0() {
    try {
        g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_MoveToFunctor_0 = (void*)SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_MoveToFunctor_0_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(0);
        SkyrimScript_DelayFunctorFactory_dtor((void**)&g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_MoveToFunctor_0);
    } catch (...) {
        throw;
    }
}
