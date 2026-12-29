// name: StaticInit_RegisterMoveToOwnEditorLocFunctor  // src: GUESS (confidence: high) (registers the script functor at 1420bcc38 (MoveToOwnEditorLocFunctor by its cleanup) under number 1)
// sub_1400c8d60 -- static-initializer thunk: one-shot init helper call(s) on a global, then register the
// global's atexit destructor. -2 EH frame modelled as try/catch(...){throw;} (small leaf thunk).
#include <stdlib.h>
#include "global_names.h"

extern "C" void SkyrimScript_DelayFunctorFactory_RegisterFactory(unsigned int n, void* desc);  // 1409b2970
extern "C" void dtor_1417af800(void);
extern "C" char DAT_1420bcc38[];

extern "C" void sub_1400c8d60(void) {
  try {
    SkyrimScript_DelayFunctorFactory_RegisterFactory(0x1, g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_MoveToOwnEditorLocFunctor_1);
  } catch (...) {
    throw;
  }
  atexit(dtor_1417af800);
}
