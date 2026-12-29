// name: RegisterStaticFunctorInitializer  // src: GUESS (confidence: low) (static init stores functor vtable in global, calls sub_1409b29d010 then registers the global via sub)
// Stores functor vtable into DAT_1420bcb80, calls sub_1409b29d0(10), then sub_1409b28f0(&DAT_1420bcb80).
#include "global_names.h"  // global names
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0
extern "C" char DAT_141993cf8[];
extern "C" void* DAT_1420bcb80;

extern "C" void sub_1417ae410() {
  try {
    g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_MoveToPackLocFunctor_10 = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_MoveToPackLocFunctor_10_vftable;
    SkyrimScript_DelayFunctorFactory_UnregisterFactory(10);
    SkyrimScript_DelayFunctorFactory_dtor((void**)&g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_MoveToPackLocFunctor_10);
  } catch (...) {
    throw;
  }
}
