// name: ConcreteDelayFunctorFactory_ApplyHavokImpulse_Init  // src: GUESS (confidence: medium) (atexit pairs with sub_1417af5f0, which installs the ApplyHavokImpulseFunctor factory vftable; id 0x11 matches )
// sub_1400c8ba0 -- static-initializer thunk: one-shot init helper call(s) on a global, then register the
// global's atexit destructor. -2 EH frame modelled as try/catch(...){throw;} (small leaf thunk).
#include <stdlib.h>
#include "global_names.h"

extern "C" void SkyrimScript_DelayFunctorFactory_RegisterFactory(unsigned int n, void* desc);  // 1409b2970
extern "C" void dtor_1417af5f0(void);
extern "C" char DAT_1420bcc88[];

extern "C" void sub_1400c8ba0(void) {
  try {
    SkyrimScript_DelayFunctorFactory_RegisterFactory(0x11, g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_ApplyHavokImpulseFunctor_17);
  } catch (...) {
    throw;
  }
  atexit(dtor_1417af5f0);
}
