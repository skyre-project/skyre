// name: ConcreteDelayFunctorFactory<ScrollCastFunctor,23>::~ConcreteDelayFunctorFactory  // src: GUESS (confidence: medium) (sets the class vptr, then tail-calls a base-cleanup helper on self, a destructor shape)
// sub_140a32310: set ConcreteDelayFunctorFactory<ScrollCastFunctor,23> vptr, call sub_1409b29d0(0x17), tail-call sub_1409b28f0(this).
#include "global_names.h"  // global names
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0
extern "C" char DAT_1419a2a20[];

extern "C" void sub_140a32310(void** self /* src: GUESS (high) */) {
    try {
        *self = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_ScrollCastFunctor_23_vftable;
        // Releases cache slot 0x17 (known as ScriptFunctorCache_ReleaseSlot).
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(0x17);
    } catch (...) {
        throw;
    }
    SkyrimScript_DelayFunctorFactory_dtor(self);
}
