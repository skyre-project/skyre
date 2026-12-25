// DamageObjectFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DamageObjectFunctor.h
#include "types/DamageObjectFunctor.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419a8108[];
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** self /* src: GUESS (medium) */);
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);

// sub_140a549c0  name: DamageObjectFunctor::~DamageObjectFunctor  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor, goes on to the base's)
// sub_140a549c0: sets the DamageObjectFunctor delay-factory vtable, calls sub_1409b29d0(2), then tail-calls sub_1409b28f0(this).
void DamageObjectFunctor::Destruct_140a549c0() {
    SKD_FN(140a549c0);
    void** self /* src: GUESS (medium) */ = (void**)this;
    // Store the functor's vtable pointer in the object's first slot.
    *self = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DamageObjectFunctor_2_vftable;
    try {
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(2);
    } catch (...) {
        throw;
    }
    SkyrimScript_DelayFunctorFactory_dtor(self);
}
