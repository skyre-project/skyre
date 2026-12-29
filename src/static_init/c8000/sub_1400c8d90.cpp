// name: StaticInit_RegisterScriptHandler_9  // src: GUESS (confidence: high) (registers the script functor at 1420bcc60 under number 9)
// sub_1400c8d90 -- static-initializer thunk: one-shot init helper call(s) on a global, then register the
// global's atexit destructor. -2 EH frame modelled as try/catch(...){throw;} (small leaf thunk).
#include <stdlib.h>
#include "global_names.h"

extern "C" void SkyrimScript_DelayFunctorFactory_RegisterFactory(unsigned int n, void* desc);  // 1409b2970
extern "C" void dtor_1417af840(void);
extern "C" char DAT_1420bcc60[];

extern "C" void sub_1400c8d90(void) {
  try {
    SkyrimScript_DelayFunctorFactory_RegisterFactory(0x9, g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_NonLatentDeleteFunctor_9);
  } catch (...) {
    throw;
  }
  atexit(dtor_1417af840);
}
