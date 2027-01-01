// name: SkyrimScript::ConcreteDelayFunctorFactory<SendPlayerToJailFunctor, 19>::StaticInit  // src: EXE (the object it constructs is the static one of SkyrimScript::ConcreteDelayFunctorFactory<SendPlayerToJailFunctor, 19>, by its RTTI)
#include "delay_functor_factory.h"

extern "C" char DAT_1419a3c20[];
extern "C" delay_functor_factory::Factory<19, SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SendPlayerToJailFunctor_19_vftable> DAT_1420bcc18;
extern "C" void SkyrimScript_ConcreteDelayFunctorFactory_dtor_af110();  // 1417af110

extern "C" void sub_1400c7ac0() {
    g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SendPlayerToJailFunctor_19.ConstructStatic(SkyrimScript_ConcreteDelayFunctorFactory_dtor_af110);
}
