// name: StaticInit_AddRemoveConstraintFunctor  // src: GUESS (confidence: medium) (stores functor vtable into global, calls sub_1409b29d015 and sub_1409b28f0&global at startup)
// Stores the AddRemoveConstraint functor vtable into a global, then calls sub_1409b29d0(15) and sub_1409b28f0(&global).
#include "global_names.h"  // global names
extern "C" void* DAT_1420bcc00;
extern "C" char DAT_14199e838[];
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0

extern "C" void sub_1417aedf0() {
    try {
        g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_AddRemoveConstraintFunctor_15 = SkyrimScript_SkyrimScript_AddRemoveConstraintFunctor_15_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(15);
        SkyrimScript_DelayFunctorFactory_dtor(&g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_AddRemoveConstraintFunctor_15);
    } catch (...) {
        throw;
    }
}
