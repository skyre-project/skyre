// name: RegisterApplyHavokImpulseDelayFunctorFactory  // src: GUESS (confidence: medium) (static initializer; stores a vftable into a global slot, registers delay id 0x11, then finalizes the)
// sub_1417af5f0: install ConcreteDelayFunctorFactory<ApplyHavokImpulseFunctor,17> vftable into global slot, register delay id 0x11, then finalize slot.
#include "global_names.h"  // global names
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0
extern "C" char DAT_1419a8468[];
extern "C" void* DAT_1420bcc88;

extern "C" void sub_1417af5f0()
{
    try {
        g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_ApplyHavokImpulseFunctor_17 = (void*)SkyrimScript_SkyrimScript_ApplyHavokImpulseFunctor_17_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(0x11);
        SkyrimScript_DelayFunctorFactory_dtor((void**)&g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_ApplyHavokImpulseFunctor_17);
    } catch (...) {
        throw;
    }
}
