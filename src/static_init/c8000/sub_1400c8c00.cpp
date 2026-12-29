// name: ConcreteDelayFunctorFactory_DeleteFunctor_Init  // src: GUESS (confidence: medium) (atexit of dtor_1417af670, which the callee comment names as ConcreteDelayFunctorFactory<DeleteFunctor,5>; regi)
// sub_1400c8c00 -- static-initializer thunk: one-shot init helper call(s) on a global, then register the
// global's atexit destructor. -2 EH frame modelled as try/catch(...){throw;} (small leaf thunk).
#include <stdlib.h>
#include "global_names.h"

extern "C" void SkyrimScript_DelayFunctorFactory_RegisterFactory(unsigned int n, void* desc);  // 1409b2970
extern "C" void dtor_1417af670(void);
extern "C" char DAT_1420bcc58[];

extern "C" void sub_1400c8c00(void) {
  try {
    SkyrimScript_DelayFunctorFactory_RegisterFactory(0x5, g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DeleteFunctor_5);
  } catch (...) {
    throw;
  }
  atexit(dtor_1417af670);
}
