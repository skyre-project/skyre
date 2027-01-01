// DamageObjectFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DamageObjectFunctor.h
#include "delay_functor_factory.h"
extern "C" char DAT_1419a8108[];
#include "types/DamageObjectFunctor.h"
#include "global_names.h"  // global names

// sub_140a549c0  name: DamageObjectFunctor::~DamageObjectFunctor  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor, goes on to the base's)
// sub_140a549c0: sets the DamageObjectFunctor delay-factory vtable, calls sub_1409b29d0(2), then tail-calls sub_1409b28f0(this).
void DamageObjectFunctor::Destruct_140a549c0() noexcept {
    SKD_FN(140a549c0);
    ((delay_functor_factory::Factory<2, SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DamageObjectFunctor_2_vftable>*)this)->~Factory();
}
