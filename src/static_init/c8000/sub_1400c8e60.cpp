// name: RegisterStaticGlobalDtor  // src: GUESS (confidence: low) (one-shot init call on a global, then atexit registration of dtor_1417af910; no callers or class cont)
// sub_1400c8e60 -- static-initializer thunk: one-shot init helper call(s) on a global, then register the
// global's atexit destructor. -2 EH frame modelled as try/catch(...){throw;} (small leaf thunk).
#include <stdlib.h>
#include "global_names.h"

extern "C" void SkyrimScript_DelayFunctorFactory_RegisterFactory(unsigned int n, void* desc);  // 1409b2970
extern "C" void dtor_1417af910(void);
extern "C" char DAT_1420bcc70[];

extern "C" void sub_1400c8e60(void) {
  try {
    SkyrimScript_DelayFunctorFactory_RegisterFactory(0x7, g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SetAngleFunctor_7);
  } catch (...) {
    throw;
  }
  atexit(dtor_1417af910);
}
