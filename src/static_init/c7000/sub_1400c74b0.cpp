// name: SkyrimScript::ConcreteDelayFunctorFactory<ScrollCastFunctor, 23>::StaticInit  // src: EXE (the object it constructs is the static one of SkyrimScript::ConcreteDelayFunctorFactory<ScrollCastFunctor, 23>, by its RTTI)
#include "delay_functor_factory.h"

extern "C" char DAT_1419a2a20[];
extern "C" delay_functor_factory::Factory<23, SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_ScrollCastFunctor_23_vftable> DAT_1420bcc08;
extern "C" void SkyrimScript_ConcreteDelayFunctorFactory_dtor_aef20();  // 1417aef20

extern "C" void sub_1400c74b0() {
    g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_ScrollCastFunctor_23.ConstructStatic(SkyrimScript_ConcreteDelayFunctorFactory_dtor_aef20);
}
