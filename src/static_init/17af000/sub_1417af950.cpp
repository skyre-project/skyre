// name: RegisterSetMotionTypeFunctorFactory  // src: GUESS (confidence: medium) (installs SetMotionTypeFunctor factory vtable into global, then calls size-8 and registration helpers)
// sub_1417af950: installs ConcreteDelayFunctorFactory<SetMotionTypeFunctor,8> vtable into DAT_1420bcca0, then registers it.
#include "global_names.h"  // global names
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0
extern "C" char DAT_1419a8f30[];
extern "C" void* DAT_1420bcca0;

extern "C" void sub_1417af950() {
    try {
        g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SetMotionTypeFunctor_8 = (void*)SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SetMotionTypeFunctor_8_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(8);
        SkyrimScript_DelayFunctorFactory_dtor((void**)&g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SetMotionTypeFunctor_8);
    } catch (...) {
        throw;
    }
}
