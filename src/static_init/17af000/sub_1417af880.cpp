// name: RemoveItemFunctor_StaticInit  // src: GUESS (confidence: medium) (stores RemoveItemFunctor vtable into a global, then registers it via sub_1409b28f0; static-init fold)
// Stores the RemoveItemFunctor delayed-functor vtable into a global, calls sub_1409b29d0(0x18), then sub_1409b28f0 on the global.
#include "global_names.h"  // global names
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0
extern "C" char DAT_1419a7fe8[];
extern "C" void* DAT_1420bcc28;

extern "C" void sub_1417af880() {
  try {
    g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_RemoveItemFunctor_24 = (void*)SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_RemoveItemFunctor_24_vftable;
    SkyrimScript_DelayFunctorFactory_UnregisterFactory(0x18);
    SkyrimScript_DelayFunctorFactory_dtor((void**)&g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_RemoveItemFunctor_24);
  } catch (...) {
    throw;
  }
}
