// name: SkyrimScript::ConcreteDelayFunctorFactory<AttachAshPileFunctor, 14>::StaticInit  // src: EXE (the object it constructs is the static one of SkyrimScript::ConcreteDelayFunctorFactory<AttachAshPileFunctor, 14>, by its RTTI)
#include "delay_functor_factory.h"

extern "C" char DAT_1419937f8[];
extern "C" delay_functor_factory::Factory<14, SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_AttachAshPileFunctor_14_vftable> DAT_1420bcb70;
extern "C" void SkyrimScript_ConcreteDelayFunctorFactory_dtor();  // 1417ae3c0

extern "C" void sub_1400c51a0() {
    g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_AttachAshPileFunctor_14.ConstructStatic(SkyrimScript_ConcreteDelayFunctorFactory_dtor);
}
