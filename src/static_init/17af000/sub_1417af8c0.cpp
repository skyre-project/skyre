// name: RegisterResetFunctorDelayFactory  // src: GUESS (confidence: medium) (static initializer; stores ResetFunctor factory vtable in global, calls sub_1409b29d018 and register)
// Stores ConcreteDelayFunctorFactory<ResetFunctor,18> vtable into global, calls sub_1409b29d0(18), returns sub_1409b28f0(&global).
#include <windows.h>
#include "global_names.h"

extern "C" char desc_1419a84c8[];
extern "C" void* DAT_1420bcc90;
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0

extern "C" void sub_1417af8c0() {
    try {
        g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_ResetFunctor_18 = (void*)desc_1419a84c8;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(0x12);
        SkyrimScript_DelayFunctorFactory_dtor((void**)&g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_ResetFunctor_18);
    } catch (...) {
        throw;
    }
}
