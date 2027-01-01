// name: SkyrimScript::ConcreteDelayFunctorFactory<MoveToPackLocFunctor, 10>::StaticInit  // src: EXE (the object it constructs is the static one of SkyrimScript::ConcreteDelayFunctorFactory<MoveToPackLocFunctor, 10>, by its RTTI)
#include "delay_functor_factory.h"

extern "C" char DAT_141993cf8[];
extern "C" delay_functor_factory::Factory<10, SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_MoveToPackLocFunctor_10_vftable> DAT_1420bcb80;
extern "C" void SkyrimScript_ConcreteDelayFunctorFactory_dtor_ae410();  // 1417ae410

extern "C" void sub_1400c5210() {
    g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_MoveToPackLocFunctor_10.ConstructStatic(SkyrimScript_ConcreteDelayFunctorFactory_dtor_ae410);
}
