// name: StaticInit_InitGlobalAndRegisterAtexit  // src: GUESS (confidence: low) (one-shot init call on DAT_1420bcc68 with count 6, then atexitdtor_1417af990; no callers or class con)
// sub_1400c8ec0 -- static-initializer thunk: one-shot init helper call(s) on a global, then register the
// global's atexit destructor. -2 EH frame modelled as try/catch(...){throw;} (small leaf thunk).
#include <stdlib.h>
#include "global_names.h"

extern "C" void SkyrimScript_DelayFunctorFactory_RegisterFactory(unsigned int n, void* desc);  // 1409b2970
extern "C" void dtor_1417af990(void);
extern "C" char DAT_1420bcc68[];

extern "C" void sub_1400c8ec0(void) {
  try {
    SkyrimScript_DelayFunctorFactory_RegisterFactory(0x6, g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SetPositionFunctor_6);
  } catch (...) {
    throw;
  }
  atexit(dtor_1417af990);
}
