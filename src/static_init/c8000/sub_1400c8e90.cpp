// name: ConcreteDelayFunctorFactory_SetMotionTypeFunctor_Init  // src: GUESS (confidence: medium) (registers DAT_1420bcca0 in handler table at idx 8; callee installs SetMotionTypeFunctor factory vtable; atexit)
// sub_1400c8e90 -- static-initializer thunk: one-shot init helper call(s) on a global, then register the
// global's atexit destructor. -2 EH frame modelled as try/catch(...){throw;} (small leaf thunk).
#include <stdlib.h>
#include "global_names.h"

extern "C" void SkyrimScript_DelayFunctorFactory_RegisterFactory(unsigned int n, void* desc);  // 1409b2970
extern "C" void dtor_1417af950(void);
extern "C" char DAT_1420bcca0[];

extern "C" void sub_1400c8e90(void) {
  try {
    SkyrimScript_DelayFunctorFactory_RegisterFactory(0x8, g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SetMotionTypeFunctor_8);
  } catch (...) {
    throw;
  }
  atexit(dtor_1417af950);
}
