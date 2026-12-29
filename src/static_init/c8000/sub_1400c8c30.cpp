// name: DisableFunctor_Init  // src: GUESS (confidence: medium) (atexit target sub_1417af6b0 is the DisableFunctor global's destructor; callee registers into a handler table)
// sub_1400c8c30 -- static-initializer thunk: one-shot init helper call(s) on a global, then register the
// global's atexit destructor. -2 EH frame modelled as try/catch(...){throw;} (small leaf thunk).
#include <stdlib.h>
#include "global_names.h"

extern "C" void SkyrimScript_DelayFunctorFactory_RegisterFactory(unsigned int n, void* desc);  // 1409b2970
extern "C" void dtor_1417af6b0(void);
extern "C" char DAT_1420bcc50[];

extern "C" void sub_1400c8c30(void) {
  try {
    SkyrimScript_DelayFunctorFactory_RegisterFactory(0x4, g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DisableFunctor_4);
  } catch (...) {
    throw;
  }
  atexit(dtor_1417af6b0);
}
