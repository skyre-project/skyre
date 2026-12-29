// name: TetherFunctor_Init  // src: GUESS (confidence: medium) (stores TetherFunctor vtable into a global, then registers its atexit cleanup)
// Stores functor vtable into global, calls sub_1409b29d0(13), then sub_1409b28f0(&global).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419a8558[];
extern "C" void* DAT_1420bcc98;
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0

extern "C" void sub_1417afa20() {
    try {
        g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_TetherFunctor_13 = (void*)SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_TetherFunctor_13_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(0xD);
        SkyrimScript_DelayFunctorFactory_dtor((void**)&g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_TetherFunctor_13);
    } catch (...) {
        throw;
    }
}
