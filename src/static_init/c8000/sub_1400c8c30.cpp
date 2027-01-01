// name: SkyrimScript::ConcreteDelayFunctorFactory<DisableFunctor, 4>::StaticInit  // src: EXE (the object it constructs is the static one of SkyrimScript::ConcreteDelayFunctorFactory<DisableFunctor, 4>, by its RTTI)
#include "delay_functor_factory.h"

extern "C" char DAT_1419a81c8[];
extern "C" delay_functor_factory::Factory<4, SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DisableFunctor_4_vftable> DAT_1420bcc50;
extern "C" void SkyrimScript_ConcreteDelayFunctorFactory_DisableFunctor_4_dtor();  // 1417af6b0

extern "C" void sub_1400c8c30() {
    g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DisableFunctor_4.ConstructStatic(SkyrimScript_ConcreteDelayFunctorFactory_DisableFunctor_4_dtor);
}
