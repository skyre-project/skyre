// name: SkyrimScript::ConcreteDelayFunctorFactory<MoveToFunctor, 0>::StaticInit  // src: EXE (the object it constructs is the static one of SkyrimScript::ConcreteDelayFunctorFactory<MoveToFunctor, 0>, by its RTTI)
#include "delay_functor_factory.h"

extern "C" char DAT_1419a8048[];
extern "C" delay_functor_factory::Factory<0, SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_MoveToFunctor_0_vftable> DAT_1420bcc30;
extern "C" void SkyrimScript_ConcreteDelayFunctorFactory_MoveToFunctor_0_dtor();  // 1417af7c0

extern "C" void sub_1400c8d30() {
    g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_MoveToFunctor_0.ConstructStatic(SkyrimScript_ConcreteDelayFunctorFactory_MoveToFunctor_0_dtor);
}
