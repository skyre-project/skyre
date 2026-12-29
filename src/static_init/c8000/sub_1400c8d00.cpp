// name: ForceAddRemoveRagdollFunctor_DelayFactory_Init  // src: GUESS (confidence: medium) (atexit registers sub_1417af780, the ForceAddRemoveRagdollFunctor delay factory init/dtor; the 0x10 call is a h)
// sub_1400c8d00 -- static-initializer thunk: one-shot init helper call(s) on a global, then register the
// global's atexit destructor. -2 EH frame modelled as try/catch(...){throw;} (small leaf thunk).
#include <stdlib.h>
#include "global_names.h"

extern "C" void SkyrimScript_DelayFunctorFactory_RegisterFactory(unsigned int n, void* desc);  // 1409b2970
extern "C" void dtor_1417af780(void);
extern "C" char DAT_1420bcc80[];

extern "C" void sub_1400c8d00(void) {
  try {
    SkyrimScript_DelayFunctorFactory_RegisterFactory(0x10, g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_ForceAddRemoveRagdollFunctor_16);
  } catch (...) {
    throw;
  }
  atexit(dtor_1417af780);
}
