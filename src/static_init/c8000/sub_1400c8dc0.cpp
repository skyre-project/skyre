// name: RemoveItemFunctor_Init  // src: GUESS (confidence: medium) (atexit registers dtor_1417af880, the RemoveItemFunctor delayed-functor global's destructor)
// sub_1400c8dc0 -- static-initializer thunk: one-shot init helper call(s) on a global, then register the
// global's atexit destructor. -2 EH frame modelled as try/catch(...){throw;} (small leaf thunk).
#include <stdlib.h>
#include "global_names.h"

extern "C" void SkyrimScript_DelayFunctorFactory_RegisterFactory(unsigned int n, void* desc);  // 1409b2970
extern "C" void dtor_1417af880(void);
extern "C" char DAT_1420bcc28[];

extern "C" void sub_1400c8dc0(void) {
  try {
    SkyrimScript_DelayFunctorFactory_RegisterFactory(0x18, g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_RemoveItemFunctor_24);
  } catch (...) {
    throw;
  }
  atexit(dtor_1417af880);
}
