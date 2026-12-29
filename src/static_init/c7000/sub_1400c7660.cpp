// name: StaticInit_InitArray22AndRegisterAtExit  // src: GUESS (confidence: low) (static-init thunk; calls helper with count 0x16 and a global descriptor, then atexitdtor)
// sub_1400c7660 -- static-initializer thunk: run an init helper with (count, descriptor),
// then register the global's atexit destructor. EH scope modelled as try/catch(...){throw;}.
#include <stdlib.h>
#include "global_names.h"

extern "C" void SkyrimScript_DelayFunctorFactory_RegisterFactory(unsigned int n, void* desc);  // 1409b2970
extern "C" void dtor_1417aefc0(void);
extern "C" char DAT_1420bcc10[];

extern "C" void sub_1400c7660(void) {
  try {
    SkyrimScript_DelayFunctorFactory_RegisterFactory(0x16, g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_CastFunctor_22);
  } catch (...) {
    throw;
  }
  atexit(dtor_1417aefc0);
}
