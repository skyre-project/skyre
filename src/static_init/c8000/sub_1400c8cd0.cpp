// name: SkyrimScript::ConcreteDelayFunctorFactory<EnableFunctor, 3>::StaticInit  // src: EXE (the object it constructs is the static one of SkyrimScript::ConcreteDelayFunctorFactory<EnableFunctor, 3>, by its RTTI)
#include "delay_functor_factory.h"

extern "C" char DAT_1419a8168[];
extern "C" delay_functor_factory::Factory<3, SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_EnableFunctor_3_vftable> DAT_1420bcc48;
extern "C" void SkyrimScript_ConcreteDelayFunctorFactory_EnableFunctor_3_dtor();  // 1417af740

extern "C" void sub_1400c8cd0() {
    g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_EnableFunctor_3.ConstructStatic(SkyrimScript_ConcreteDelayFunctorFactory_EnableFunctor_3_dtor);
}
