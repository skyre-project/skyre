#include "global_names.h"
// name: InitResurrectDelayFunctorFactory  // src: GUESS (confidence: medium) (stores ResurrectFunctor factory vtable into global, registers index 0x15, then calls registration he)
// sub_1417ae450: store ConcreteDelayFunctorFactory<ResurrectFunctor,21> vtable into global, then init/register it.
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0
extern "C" void* DAT_1420bcb78;
extern "C" char vtbl_141993c98[];

extern "C" void sub_1417ae450() {
  try {
    g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_ResurrectFunctor_21 = (void*)vtbl_141993c98;
    SkyrimScript_DelayFunctorFactory_UnregisterFactory(0x15);
    SkyrimScript_DelayFunctorFactory_dtor(&g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_ResurrectFunctor_21);
  } catch (...) {
    throw;
  }
}
