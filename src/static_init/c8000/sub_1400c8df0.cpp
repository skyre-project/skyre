// name: SkyrimScript::ConcreteDelayFunctorFactory<ResetFunctor, 18>::StaticInit  // src: EXE (the object it constructs is the static one of SkyrimScript::ConcreteDelayFunctorFactory<ResetFunctor, 18>, by its RTTI)
#include "delay_functor_factory.h"

extern "C" char DAT_1419a84c8[];
extern "C" delay_functor_factory::Factory<18, SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_ResetFunctor_18_vftable> DAT_1420bcc90;
extern "C" void SkyrimScript_ConcreteDelayFunctorFactory_ResetFunctor_18_dtor();  // 1417af8c0

extern "C" void sub_1400c8df0() {
    g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_ResetFunctor_18.ConstructStatic(SkyrimScript_ConcreteDelayFunctorFactory_ResetFunctor_18_dtor);
}
