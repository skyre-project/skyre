// name: SendPlayerToJailFunctor<19>::~SendPlayerToJailFunctor  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor, goes on to the base's)
// sub_140a36250: stores SendPlayerToJailFunctor<19> vtable into *a1, calls sub_1409b29d0(19), then tail-calls sub_1409b28f0(a1).
#include "global_names.h"  // global names
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0
extern "C" char DAT_1419a3c20[];

extern "C" void sub_140a36250(void** functor /* src: GUESS (medium) */) {
    // functor's first slot receives the SendPlayerToJailFunctor<19> vtable
    *functor = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SendPlayerToJailFunctor_19_vftable;
    try {
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(19);
    } catch (...) {
        throw;
    }
    SkyrimScript_DelayFunctorFactory_dtor(functor);
}
