// name: ConcreteDelayFunctorFactory_ResetFunctor_Init  // src: GUESS (confidence: medium) (registers atexit dtor sub_1417af8c0, whose comment names ConcreteDelayFunctorFactory<ResetFunctor,18>)
// sub_1400c8df0 -- static-initializer thunk: one-shot init helper call(s) on a global, then register the
// global's atexit destructor. -2 EH frame modelled as try/catch(...){throw;} (small leaf thunk).
#include <stdlib.h>
#include "global_names.h"

extern "C" void SkyrimScript_DelayFunctorFactory_RegisterFactory(unsigned int n, void* desc);  // 1409b2970
extern "C" void dtor_1417af8c0(void);
extern "C" char DAT_1420bcc90[];

extern "C" void sub_1400c8df0(void) {
  try {
    SkyrimScript_DelayFunctorFactory_RegisterFactory(0x12, g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_ResetFunctor_18);
  } catch (...) {
    throw;
  }
  atexit(dtor_1417af8c0);
}
