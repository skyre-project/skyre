// name: ConcreteDelayFunctorFactory_ApplyHavokImpulseFunctor_17::ConcreteDelayFunctorFactory  // src: GUESS (confidence: medium) (sets vptr to the ConcreteDelayFunctorFactory<ApplyHavokImpulseFunctor,17> vtable, then calls base-cl)
// Vtable-setting ctor/dtor stub for ConcreteDelayFunctorFactory<ApplyHavokImpulseFunctor,17>: sets vptr, calls sub_1409b29d0(17), tail-calls sub_1409b28f0.
#include "global_names.h"  // global names
extern "C" char DAT_1419a8468[];
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** self /* src: GUESS (low) (same object is forwarded to the base) */);  // 1409b28f0
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int slot /* src: GUESS (medium) (passed 0x11, a release slot index) */);  // 1409b29d0

extern "C" void sub_140a54980(void** self /* src: GUESS (medium) */) {
    *self = SkyrimScript_SkyrimScript_ApplyHavokImpulseFunctor_17_vftable;
    try {
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(0x11);
    } catch (...) {
        // Cleanup is delegated to the caller; rethrow unchanged.
        throw;
    }
    SkyrimScript_DelayFunctorFactory_dtor(self);
}
