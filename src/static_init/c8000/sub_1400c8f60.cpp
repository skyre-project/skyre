// name: SkyrimScript::ConcreteDelayFunctorFactory<TetherFunctor, 13>::StaticInit  // src: EXE (the object it constructs is the static one of SkyrimScript::ConcreteDelayFunctorFactory<TetherFunctor, 13>, by its RTTI)
#include "delay_functor_factory.h"

extern "C" char DAT_1419a8558[];
extern "C" delay_functor_factory::Factory<13, SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_TetherFunctor_13_vftable> DAT_1420bcc98;
extern "C" void SkyrimScript_ConcreteDelayFunctorFactory_TetherFunctor_13_dtor();  // 1417afa20

extern "C" void sub_1400c8f60() {
    g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_TetherFunctor_13.ConstructStatic(SkyrimScript_ConcreteDelayFunctorFactory_TetherFunctor_13_dtor);
}
