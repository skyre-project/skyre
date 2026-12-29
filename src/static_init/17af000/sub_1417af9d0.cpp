// name: InitSetScaleFunctorVtable  // src: GUESS (confidence: medium) (installs SetScaleFunctor vtable into a global, then registers it via sub_1409b29d0 and sub_1409b28f0)
// sub_1417af9d0: installs the SetScaleFunctor delayed-functor vtable into DAT_1420bcca8, calls sub_1409b29d0(11), then sub_1409b28f0(&DAT_1420bcca8).
#include "global_names.h"  // global names
extern "C" char DAT_1419a8fb0[];
extern "C" void* DAT_1420bcca8;
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0

extern "C" void sub_1417af9d0() {
  try {
    g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SetScaleFunctor_11 = (void*)SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SetScaleFunctor_11_vftable;
    SkyrimScript_DelayFunctorFactory_UnregisterFactory(0xB);
    SkyrimScript_DelayFunctorFactory_dtor((void**)&g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SetScaleFunctor_11);
  } catch (...) {
    throw;
  }
}
