// name: InitStaticGlobalAndRegisterAtexit  // src: GUESS (confidence: medium) (one-shot init call on DAT_1420bcc30, then atexitdtor registration; static-init thunk)
// sub_1400c8d30 -- static-initializer thunk: one-shot init helper call(s) on a global, then register the
// global's atexit destructor. -2 EH frame modelled as try/catch(...){throw;} (small leaf thunk).
#include <stdlib.h>

extern "C" void SkyrimScript_DelayFunctorFactory_RegisterFactory(unsigned int n, void* desc);  // 1409b2970
extern "C" void dtor_1417af7c0(void);
extern "C" char DAT_1420bcc30[];

extern "C" void sub_1400c8d30(void) {
  try {
    SkyrimScript_DelayFunctorFactory_RegisterFactory(0x0, DAT_1420bcc30);
  } catch (...) {
    throw;
  }
  atexit(dtor_1417af7c0);
}
