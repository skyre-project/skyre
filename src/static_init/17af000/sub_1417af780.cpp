// name: InitForceAddRemoveRagdollFunctorFactory  // src: GUESS (confidence: medium) (stores vtable into global, calls sub_1409b29d016 and sub_1409b28f0&global; a static init for a facto)
// sub_1417af780: init ForceAddRemoveRagdollFunctor delay factory global (vtbl store, sub_1409b29d0(16), sub_1409b28f0(&g))
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0
extern "C" char DAT_1419a8408[];
extern "C" void* DAT_1420bcc80;

extern "C" void sub_1417af780() {
  try {
    g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_ForceAddRemoveRagdollFunctor_16 = (void*)SkyrimScript_SkyrimScript_ForceAddRemoveRagdollFunctor_16_vftable;
    SkyrimScript_DelayFunctorFactory_UnregisterFactory(0x10);
    SkyrimScript_DelayFunctorFactory_dtor((void**)&g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_ForceAddRemoveRagdollFunctor_16);
  } catch (...) {
    throw;
  }
}
