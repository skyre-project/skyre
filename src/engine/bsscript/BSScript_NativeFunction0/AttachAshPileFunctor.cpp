// AttachAshPileFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AttachAshPileFunctor.h
#include "delay_functor_factory.h"
extern "C" char DAT_1419937f8[];
#include "types/AttachAshPileFunctor.h"
#include "global_names.h"  // global names

// sub_140a0c240  name: AttachAshPileFunctor::~AttachAshPileFunctor  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor, goes on to the base's)
void AttachAshPileFunctor::Destruct_140a0c240() noexcept {
    SKD_FN(140a0c240);
    ((delay_functor_factory::Factory<14, SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_AttachAshPileFunctor_14_vftable>*)this)->~Factory();
}
