// name: StaticInit_CastFunctorFactory  // src: GUESS (confidence: low) (stores vtable into global, registers it via sub_1409b29d0 and sub_1409b28f0; static-init shape)
// Static-init thunk: store CastFunctor factory vtable into global, register it via sub_1409b29d0/sub_1409b28f0.
#include "global_names.h"  // global names
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0
extern "C" char DAT_1419a2f00[];
extern "C" void* DAT_1420bcc10;

extern "C" void sub_1417aefc0() {
    try {
        g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_CastFunctor_22 = (void*)SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_CastFunctor_22_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(0x16);
        SkyrimScript_DelayFunctorFactory_dtor((void**)&g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_CastFunctor_22);
    } catch (...) {
        throw;
    }
}
