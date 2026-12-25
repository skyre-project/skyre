// name: ConcreteDelayFunctorFactory<NonLatentDeleteFunctor,9>::~ConcreteDelayFunctorFactory  // src: GUESS (confidence: high) (puts the class's vtable back, takes the factory out of slot 9 and runs the base destructor)
// sub_140a54bc0: set vftable to ConcreteDelayFunctorFactory<NonLatentDeleteFunctor,9>, call sub_1409b29d0(9), then tail-call sub_1409b28f0(this)
#include "global_names.h"  // global names
extern "C" char DAT_1419a8288[];
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);  // 1409b29d0

extern "C" void** sub_140a54bc0(void** self /* src: GUESS (medium) */) {
    *self = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_NonLatentDeleteFunctor_9_vftable;
    try {
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(9);
    } catch (...) {
        throw;
    }
    SkyrimScript_DelayFunctorFactory_dtor(self);  // src: GUESS (low)
    return self;  // src: GUESS (low)
}
