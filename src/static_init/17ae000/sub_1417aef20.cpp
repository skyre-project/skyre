// name: RegisterScrollCastFunctor  // src: GUESS (confidence: medium) (static init stores ScrollCastFunctor vtable into a global, then registers it via sub_1409b28f0 and s)
// Stores ScrollCastFunctor delayed-functor vtable into DAT_1420bcc08, calls sub_1409b29d0(0x17) and sub_1409b28f0(&DAT_1420bcc08).
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0
extern "C" char DAT_1419a2a20[];
extern "C" void* DAT_1420bcc08;

extern "C" void sub_1417aef20() {
    try {
        g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_ScrollCastFunctor_23 = (void*)SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_ScrollCastFunctor_23_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(0x17);
        SkyrimScript_DelayFunctorFactory_dtor((void**)&g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_ScrollCastFunctor_23);
    } catch (...) {
        throw;
    }
}
