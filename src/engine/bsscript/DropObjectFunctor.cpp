// DropObjectFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DropObjectFunctor.h
#include "types/DropObjectFunctor.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419a83a8[];
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** obj /* src: GUESS (medium) */);
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int slot /* src: GUESS (low) */);

// sub_140a54a80  name: DropObjectFunctor::~DropObjectFunctor  // src: GUESS (confidence: medium) (resets vtable to DropObjectFunctor's, calls a helper, then tail-calls the base-class cleanup on this)
// sub_140a54a80: set DropObjectFunctor vtable, call sub_1409b29d0(12), tail-call sub_1409b28f0(this)
void DropObjectFunctor::Destruct_140a54a80() {
    SKD_FN(140a54a80);
    void** self /* src: GUESS (medium) */ = (void**)this;
    try {
        *self = SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DropObjectFunctor_12_vftable;
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(12);
    } catch (...) {
        throw;
    }
    return SkyrimScript_DelayFunctorFactory_dtor(self);
}
