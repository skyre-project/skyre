// name: InitStaticVtableObject  // src: GUESS (confidence: low) (static initializer; stores vtable pointer in global, calls two registration helpers with &global)
// sub_1417af740: static-init thunk; sets global vtable ptr, calls sub_1409b29d0(3) then sub_1409b28f0(&global)
#include "global_names.h"  // global names
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0
extern "C" char DAT_1419a8168[];
extern "C" void* DAT_1420bcc48;

extern "C" void sub_1417af740() {
  try {
    g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_EnableFunctor_3 = (void*)SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_EnableFunctor_3_vftable;
    SkyrimScript_DelayFunctorFactory_UnregisterFactory(3);
    SkyrimScript_DelayFunctorFactory_dtor((void**)&g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_EnableFunctor_3);
  } catch (...) {
    throw;
  }
}
