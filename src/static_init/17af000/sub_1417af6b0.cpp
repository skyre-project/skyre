// name: RegisterDisableFunctorFactory  // src: GUESS (confidence: medium) (stores DisableFunctor vtable in global, sets factory slot 4, then registers it)
// sub_1417af6b0: store DisableFunctor vtable in global, init factory slot 4, register it
#include "global_names.h"  // global names
extern "C" char DAT_1419a81c8[];
extern "C" void* DAT_1420bcc50;
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0

extern "C" void sub_1417af6b0() {
  try {
    g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DisableFunctor_4 = (void*)SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DisableFunctor_4_vftable;
    SkyrimScript_DelayFunctorFactory_UnregisterFactory(4);
    SkyrimScript_DelayFunctorFactory_dtor((void**)&g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DisableFunctor_4);
  } catch (...) {
    throw;
  }
}
