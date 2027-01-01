// name: SkyrimScript::ConcreteDelayFunctorFactory<SetPositionFunctor, 6>::StaticInit  // src: EXE (the object it constructs is the static one of SkyrimScript::ConcreteDelayFunctorFactory<SetPositionFunctor, 6>, by its RTTI)
#include "delay_functor_factory.h"

extern "C" char DAT_1419a82e8[];
extern "C" delay_functor_factory::Factory<6, SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SetPositionFunctor_6_vftable> DAT_1420bcc68;
extern "C" void SkyrimScript_ConcreteDelayFunctorFactory_dtor_af990();  // 1417af990

extern "C" void sub_1400c8ec0() {
    g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SetPositionFunctor_6.ConstructStatic(SkyrimScript_ConcreteDelayFunctorFactory_dtor_af990);
}
