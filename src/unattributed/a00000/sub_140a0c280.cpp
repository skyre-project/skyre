// name: ConcreteDelayFunctorFactory_MoveToPackLocFunctor_10::~ConcreteDelayFunctorFactory  // src: GUESS (confidence: medium) (sets vtable to a class-specific vptr, then calls the base-class destructor as a tail call; the class)
// sub_140a0c280: ConcreteDelayFunctorFactory<MoveToPackLocFunctor,10> dtor thunk (set vptr, call sub_1409b29d0(10), tail-call base dtor)
#include "global_names.h"  // global names
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0: ScriptFunctorCache_ReleaseSlot, per the known-names list
extern "C" char DAT_141993cf8[];

// Rethrowing catch keeps the original EH frame; the base dtor call runs after the try block.
extern "C" void sub_140a0c280(void** self /* src: GUESS (medium) */) {
    try {
        *self = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_MoveToPackLocFunctor_10_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(10);
    } catch (...) {
        throw;
    }
    SkyrimScript_DelayFunctorFactory_dtor(self);
}
