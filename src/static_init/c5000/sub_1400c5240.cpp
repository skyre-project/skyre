// name: SkyrimScript::ConcreteDelayFunctorFactory<ResurrectFunctor, 21>::StaticInit  // src: EXE (the object it constructs is the static one of SkyrimScript::ConcreteDelayFunctorFactory<ResurrectFunctor, 21>, by its RTTI)
#include "delay_functor_factory.h"

extern "C" char DAT_141993c98[];
extern "C" delay_functor_factory::Factory<21, SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_ResurrectFunctor_21_vftable> DAT_1420bcb78;
extern "C" void SkyrimScript_ConcreteDelayFunctorFactory_dtor_ae450();  // 1417ae450

extern "C" void sub_1400c5240() {
    g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_ResurrectFunctor_21.ConstructStatic(SkyrimScript_ConcreteDelayFunctorFactory_dtor_ae450);
}
