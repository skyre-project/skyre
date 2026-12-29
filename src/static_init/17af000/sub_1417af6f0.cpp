// name: InitDropObjectDelayFunctorFactory  // src: GUESS (confidence: medium) (Static init stores a vtable pointer in a global, calls with 12, then registers the global's address )
// sub_1417af6f0: init ConcreteDelayFunctorFactory<DropObjectFunctor,12> vtable global, call 0x1409b29d0(12) then 0x1409b28f0(&global).
#include "global_names.h"  // global names
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0
extern "C" char DAT_1419a83a8[];
extern "C" void* DAT_1420bcc78;

extern "C" void sub_1417af6f0() {
    try {
        g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DropObjectFunctor_12 = (void*)SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DropObjectFunctor_12_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(0xC);
        SkyrimScript_DelayFunctorFactory_dtor((void**)&g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DropObjectFunctor_12);
    } catch (...) {
        throw;
    }
}
