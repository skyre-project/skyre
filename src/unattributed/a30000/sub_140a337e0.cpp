// name: ConcreteDelayFunctorFactory<CastFunctor,22>::~ConcreteDelayFunctorFactory  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor, goes on to the base's)
// sub_140a337e0: ConcreteDelayFunctorFactory<CastFunctor,22> ctor -- set vptr, sub_1409b29d0(22), tail-call sub_1409b28f0(this)
#include "global_names.h"  // global names
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** self /* src: GUESS (medium) */);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int slot /* src: GUESS (low) */);  // 1409b29d0
extern "C" char DAT_1419a2f00[];

extern "C" void sub_140a337e0(void** self /* src: GUESS (high) */) {
    try {
        // vptr for the factory is stored before the registration call
        *self = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_CastFunctor_22_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(0x16);
        SkyrimScript_DelayFunctorFactory_dtor(self);
    } catch (...) {
        throw;
    }
}
