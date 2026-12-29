// name: StaticInit_RegisterGlobalDtor  // src: GUESS (confidence: low) (one-shot init call with fixed count and descriptor, then atexitdtor registration; no named callers)
// sub_1400c7ac0 -- static-initializer thunk: one-shot init helper call(s) on a global, then register the
// global's atexit destructor. -2 EH frame modelled as try/catch(...){throw;} (small leaf thunk).
#include <stdlib.h>
#include "global_names.h"

extern "C" void SkyrimScript_DelayFunctorFactory_RegisterFactory(unsigned int n, void* desc);  // 1409b2970
extern "C" void dtor_1417af110(void);
extern "C" char DAT_1420bcc18[];

extern "C" void sub_1400c7ac0(void) {
  try {
    SkyrimScript_DelayFunctorFactory_RegisterFactory(0x13, g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SendPlayerToJailFunctor_19);
  } catch (...) {
    throw;
  }
  atexit(dtor_1417af110);
}
