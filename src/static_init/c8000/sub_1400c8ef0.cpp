// name: StaticInit_RegisterGlobalDtor  // src: GUESS (confidence: low) (one-shot init call on DAT_1420bcca8, then atexit registration of dtor_1417af9d0; no named callers)
// sub_1400c8ef0 -- static-initializer thunk: one-shot init helper call(s) on a global, then register the
// global's atexit destructor. -2 EH frame modelled as try/catch(...){throw;} (small leaf thunk).
#include <stdlib.h>
#include "global_names.h"

extern "C" void SkyrimScript_DelayFunctorFactory_RegisterFactory(unsigned int n, void* desc);  // 1409b2970
extern "C" void dtor_1417af9d0(void);
extern "C" char DAT_1420bcca8[];

extern "C" void sub_1400c8ef0(void) {
  try {
    SkyrimScript_DelayFunctorFactory_RegisterFactory(0xb, g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SetScaleFunctor_11);
  } catch (...) {
    throw;
  }
  atexit(dtor_1417af9d0);
}
