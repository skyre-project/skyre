// name: StaticInit_RegisterScriptHandler_3  // src: GUESS (confidence: high) (registers the script functor at 1420bcc48 under number 3)
// sub_1400c8cd0 -- static-initializer thunk: one-shot init helper call(s) on a global, then register the
// global's atexit destructor. -2 EH frame modelled as try/catch(...){throw;} (small leaf thunk).
#include <stdlib.h>
#include "global_names.h"

extern "C" void SkyrimScript_DelayFunctorFactory_RegisterFactory(unsigned int n, void* desc);  // 1409b2970
extern "C" void dtor_1417af740(void);
extern "C" char DAT_1420bcc48[];

extern "C" void sub_1400c8cd0(void) {
  try {
    SkyrimScript_DelayFunctorFactory_RegisterFactory(0x3, g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_EnableFunctor_3);
  } catch (...) {
    throw;
  }
  atexit(dtor_1417af740);
}
