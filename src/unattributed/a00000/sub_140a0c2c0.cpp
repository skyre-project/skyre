// name: ConcreteDelayFunctorFactory<ResurrectFunctor,21>::~ConcreteDelayFunctorFactory  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor, goes on to the base's)
// sub_140a0c2c0: ConcreteDelayFunctorFactory<ResurrectFunctor,21> ctor thunk (set vptr, register id 0x15, tail-call base dtor/free)
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int slotId /* src: GUESS (medium) */);  // 1409b29d0: ScriptFunctorCache_ReleaseSlot
extern "C" char DAT_141993c98[];
extern "C" void sub_140a0c2c0(void** self /* src: GUESS (medium) */) {
    *self = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_ResurrectFunctor_21_vftable;
    // register id 0x15 for the delay functor; the catch only rethrows
    try {
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(0x15);
    } catch (...) { throw; }
    SkyrimScript_DelayFunctorFactory_dtor(self);
}
