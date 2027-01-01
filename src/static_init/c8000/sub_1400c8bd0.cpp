// name: SkyrimScript::ConcreteDelayFunctorFactory<DamageObjectFunctor, 2>::StaticInit  // src: EXE (the object it constructs is the static one of SkyrimScript::ConcreteDelayFunctorFactory<DamageObjectFunctor, 2>, by its RTTI)
#include "delay_functor_factory.h"

extern "C" char DAT_1419a8108[];
extern "C" delay_functor_factory::Factory<2, SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DamageObjectFunctor_2_vftable> DAT_1420bcc40;
extern "C" void SkyrimScript_ConcreteDelayFunctorFactory_dtor_af630();  // 1417af630

extern "C" void sub_1400c8bd0() {
    g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DamageObjectFunctor_2.ConstructStatic(SkyrimScript_ConcreteDelayFunctorFactory_dtor_af630);
}
