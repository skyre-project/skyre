// name: SkyrimScript::ConcreteDelayFunctorFactory<AddRemoveConstraintFunctor, 15>::StaticInit  // src: EXE (the object it constructs is the static one of SkyrimScript::ConcreteDelayFunctorFactory<AddRemoveConstraintFunctor, 15>, by its RTTI)
#include "delay_functor_factory.h"

extern "C" char DAT_14199e838[];
extern "C" delay_functor_factory::Factory<15, SkyrimScript_SkyrimScript_AddRemoveConstraintFunctor_15_vftable> DAT_1420bcc00;
extern "C" void SkyrimScript_ConcreteDelayFunctorFactory_dtor_aedf0();  // 1417aedf0

extern "C" void sub_1400c70c0() {
    g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_AddRemoveConstraintFunctor_15.ConstructStatic(SkyrimScript_ConcreteDelayFunctorFactory_dtor_aedf0);
}
