// name: ConcreteDelayFunctorFactory_DamageObjectFunctor2_Init  // src: GUESS (confidence: medium) (atexit registers dtor_1417af630, whose comment names ConcreteDelayFunctorFactory<DamageObjectFunctor,2>; calls)
// sub_1400c8bd0 -- static-initializer thunk: one-shot init helper call(s) on a global, then register the
// global's atexit destructor. -2 EH frame modelled as try/catch(...){throw;} (small leaf thunk).
#include <stdlib.h>
#include "global_names.h"

extern "C" void SkyrimScript_DelayFunctorFactory_RegisterFactory(unsigned int n, void* desc);  // 1409b2970
extern "C" void dtor_1417af630(void);
extern "C" char DAT_1420bcc40[];

extern "C" void sub_1400c8bd0(void) {
  try {
    SkyrimScript_DelayFunctorFactory_RegisterFactory(0x2, g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DamageObjectFunctor_2);
  } catch (...) {
    throw;
  }
  atexit(dtor_1417af630);
}
