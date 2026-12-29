// name: AddRemoveConstraint_Init  // src: GUESS (confidence: medium) (atexit target is the AddRemoveConstraint functor destructor; callee registers into handler table)
// sub_1400c70c0 -- static-initializer thunk: run an init helper with (count, descriptor),
// then register the global's atexit destructor. EH scope modelled as try/catch(...){throw;}.
#include <stdlib.h>
#include "global_names.h"

extern "C" void SkyrimScript_DelayFunctorFactory_RegisterFactory(unsigned int n, void* desc);  // 1409b2970
extern "C" void dtor_1417aedf0(void);
extern "C" char DAT_1420bcc00[];

extern "C" void sub_1400c70c0(void) {
  try {
    SkyrimScript_DelayFunctorFactory_RegisterFactory(0xf, g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_AddRemoveConstraintFunctor_15);
  } catch (...) {
    throw;
  }
  atexit(dtor_1417aedf0);
}
