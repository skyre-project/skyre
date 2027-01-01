// DropObjectFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DropObjectFunctor.h
#include "delay_functor_factory.h"
extern "C" char DAT_1419a83a8[];
#include "types/DropObjectFunctor.h"
#include "global_names.h"  // global names

// sub_140a54a80  name: DropObjectFunctor::~DropObjectFunctor  // src: GUESS (confidence: medium) (resets vtable to DropObjectFunctor's, calls a helper, then tail-calls the base-class cleanup on this)
// sub_140a54a80: set DropObjectFunctor vtable, call sub_1409b29d0(12), tail-call sub_1409b28f0(this)
void DropObjectFunctor::Destruct_140a54a80() noexcept {
    SKD_FN(140a54a80);
    ((delay_functor_factory::Factory<12, SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DropObjectFunctor_12_vftable>*)this)->~Factory();
}
