// name: RegisterStaticVtableObject  // src: GUESS (confidence: low) (static init stores a vtable into a global, calls sub_1409b29d014, then sub_1409b28f0 on that global)
// sub_1417ae3c0: static-init thunk; stores vtable 0x1419937f8 into DAT_1420bcb70, calls sub_1409b29d0(14), then sub_1409b28f0(&DAT_1420bcb70).
#include "global_names.h"  // global names
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0
extern "C" char DAT_1419937f8[];
extern "C" void* DAT_1420bcb70;

extern "C" void sub_1417ae3c0() {
  try {
    g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_AttachAshPileFunctor_14 = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_AttachAshPileFunctor_14_vftable;
    SkyrimScript_DelayFunctorFactory_UnregisterFactory(14);
    SkyrimScript_DelayFunctorFactory_dtor(&g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_AttachAshPileFunctor_14);
  } catch (...) {
    throw;
  }
}
