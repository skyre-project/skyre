// name: ConcreteDelayFunctorFactory<EnableFunctor,3>::~ConcreteDelayFunctorFactory  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor, goes on to the base's)
// sub_140a54ac0: ConcreteDelayFunctorFactory<EnableFunctor,3> ctor -- set vptr, call sub_1409b29d0(3), tail-call sub_1409b28f0(this)
#include "global_names.h"  // global names
extern "C" char DAT_1419a8168[];
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** base /* src: GUESS (medium) */);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int slot /* src: GUESS (medium) */);  // 1409b29d0

extern "C" void sub_140a54ac0(void** self /* src: GUESS (high) */) {
    *self = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_EnableFunctor_3_vftable;
    try {
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(3);
    } catch (...) {
        throw;
    }
    SkyrimScript_DelayFunctorFactory_dtor(self);
}
