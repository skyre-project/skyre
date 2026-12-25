// name: BSScript::Internal::Destructor  // src: GUESS (confidence: low) (stores vtable into *self, calls sub_1409b29d06, then tail-calls base cleanup on self)
// sub_140a54d00: store vtable into *a1, call sub_1409b29d0(6), tail-call sub_1409b28f0(a1)
#include "global_names.h"  // global names
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0
extern "C" char DAT_1419a82e8[];

extern "C" void sub_140a54d00(void** self /* src: GUESS (medium) */) {
    try {
        // Reset the object's vtable before releasing its script functor slot.
        *self = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SetPositionFunctor_6_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(6);
    } catch (...) {
        throw;
    }
    SkyrimScript_DelayFunctorFactory_dtor(self);
}
