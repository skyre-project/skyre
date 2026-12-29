// name: StaticInit_c7000  // src: GUESS (confidence: low) (calls init helper with count 0x17 and a global descriptor, then registers atexit dtor)
// sub_1400c74b0 -- static-initializer thunk: run an init helper with (count, descriptor),
// then register the global's atexit destructor. EH scope modelled as try/catch(...){throw;}.
#include <stdlib.h>
#include "global_names.h"

extern "C" void SkyrimScript_DelayFunctorFactory_RegisterFactory(unsigned int n, void* desc);  // 1409b2970
extern "C" void dtor_1417aef20(void);
extern "C" char DAT_1420bcc08[];

extern "C" void sub_1400c74b0(void) {
  try {
    SkyrimScript_DelayFunctorFactory_RegisterFactory(0x17, g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_ScrollCastFunctor_23);
  } catch (...) {
    throw;
  }
  atexit(dtor_1417aef20);
}
