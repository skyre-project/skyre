// ConcreteDelayFunctorFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConcreteDelayFunctorFactory.h
#include "delay_functor_factory.h"
extern "C" char DAT_1419a8228[];
extern "C" char DAT_1419a84c8[];
#include "types/ConcreteDelayFunctorFactory.h"
#include <windows.h>
#include "global_names.h"  // global names

// sub_140a54a00  name: ConcreteDelayFunctorFactory::~ConcreteDelayFunctorFactory  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor, goes on to the base's)
void ConcreteDelayFunctorFactory::Construct_140a54a00() noexcept {
    SKD_FN(140a54a00);
    ((delay_functor_factory::Factory<5, SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DeleteFunctor_5_vftable>*)this)->~Factory();
}

// sub_140a54c40  name: ConcreteDelayFunctorFactory::~ConcreteDelayFunctorFactory  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor, goes on to the base's)
// Ctor thunk for ConcreteDelayFunctorFactory<ResetFunctor,18>: set vtable, call sub_1409b29d0(0x12), tail-call sub_1409b28f0.
void ConcreteDelayFunctorFactory::Construct_140a54c40() noexcept {
    SKD_FN(140a54c40);
    ((delay_functor_factory::Factory<18, SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_ResetFunctor_18_vftable>*)this)->~Factory();
}
