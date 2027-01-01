// name: SkyrimScript::ConcreteDelayFunctorFactory<DropObjectFunctor, 12>::StaticInit  // src: EXE (the object it constructs is the static one of SkyrimScript::ConcreteDelayFunctorFactory<DropObjectFunctor, 12>, by its RTTI)
#include "delay_functor_factory.h"

extern "C" char DAT_1419a83a8[];
extern "C" delay_functor_factory::Factory<12, SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DropObjectFunctor_12_vftable> DAT_1420bcc78;
extern "C" void SkyrimScript_ConcreteDelayFunctorFactory_dtor_af6f0();  // 1417af6f0

extern "C" void sub_1400c8c60() {
    g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DropObjectFunctor_12.ConstructStatic(SkyrimScript_ConcreteDelayFunctorFactory_dtor_af6f0);
}
