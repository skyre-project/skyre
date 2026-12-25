// name: ConcreteDelayFunctorFactory<DisableFunctor,4>::~ConcreteDelayFunctorFactory  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor, goes on to the base's)
// sub_140a54a40: ConcreteDelayFunctorFactory<DisableFunctor,4> ctor: set vptr, call sub_1409b29d0(4), tail-call sub_1409b28f0.
#include "global_names.h"  // global names
extern "C" char DAT_1419a81c8[];
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0

extern "C" void sub_140a54a40(void** self /* src: GUESS (medium) */) {
    // self is the factory object; its first word is the vtable pointer
    *self = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DisableFunctor_4_vftable;
    try {
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(4);
    } catch (...) {
        throw;
    }
    SkyrimScript_DelayFunctorFactory_dtor(self);
}
