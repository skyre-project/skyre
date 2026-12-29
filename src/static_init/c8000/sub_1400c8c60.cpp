// name: ConcreteDelayFunctorFactory_DropObjectFunctor_Init  // src: GUESS (confidence: medium) (atexit registers dtor_1417af6f0, whose packet names ConcreteDelayFunctorFactory<DropObjectFunctor,12>; registe)
// sub_1400c8c60 -- static-initializer thunk: one-shot init helper call(s) on a global, then register the
// global's atexit destructor. -2 EH frame modelled as try/catch(...){throw;} (small leaf thunk).
#include <stdlib.h>
#include "global_names.h"

extern "C" void SkyrimScript_DelayFunctorFactory_RegisterFactory(unsigned int n, void* desc);  // 1409b2970
extern "C" void dtor_1417af6f0(void);
extern "C" char DAT_1420bcc78[];

extern "C" void sub_1400c8c60(void) {
  try {
    SkyrimScript_DelayFunctorFactory_RegisterFactory(0xc, g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DropObjectFunctor_12);
  } catch (...) {
    throw;
  }
  atexit(dtor_1417af6f0);
}
