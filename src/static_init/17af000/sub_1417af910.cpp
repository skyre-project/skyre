// name: StaticInit_SetAngleFunctorDelayFactory  // src: GUESS (confidence: medium) (stores SetAngleFunctor factory vtable into global, calls registration helpers with 7 and the global')
// sub_1417af910: store SetAngleFunctor delay-factory vtable into global, call sub_1409b29d0(7), then sub_1409b28f0(&global).
#include "global_names.h"  // global names
extern "C" void** sub_1417af910();
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0
extern "C" void* DAT_1420bcc70;
extern "C" char DAT_1419a8348[];

extern "C" void** sub_1417af910() {
    try {
        g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SetAngleFunctor_7 = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SetAngleFunctor_7_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(7);
        return ((void** (*)(void**))SkyrimScript_DelayFunctorFactory_dtor)((void**)&g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SetAngleFunctor_7);
    } catch (...) {
        throw;
    }
}
