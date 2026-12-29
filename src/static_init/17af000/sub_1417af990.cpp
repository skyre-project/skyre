// name: InitSetPositionFunctorGlobal  // src: GUESS (confidence: low) (stores SetPositionFunctor vtable into a global, then calls registration-style helpers with 6 and the)
// sub_1417af990: stores the SetPositionFunctor vtable into DAT_1420bcc68, calls sub_1409b29d0(6), then sub_1409b28f0(&DAT_1420bcc68).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0
extern "C" char DAT_1419a82e8[];
extern "C" void* DAT_1420bcc68;

extern "C" void sub_1417af990() {
  try {
    g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SetPositionFunctor_6 = (void*)SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SetPositionFunctor_6_vftable;
    SkyrimScript_DelayFunctorFactory_UnregisterFactory(6);
    SkyrimScript_DelayFunctorFactory_dtor(&g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SetPositionFunctor_6);
  } catch (...) {
    throw;
  }
}
