// name: SkyrimScript::ConcreteDelayFunctorFactory<SetScaleFunctor, 11>::StaticInit  // src: EXE (the object it constructs is the static one of SkyrimScript::ConcreteDelayFunctorFactory<SetScaleFunctor, 11>, by its RTTI)
#include "delay_functor_factory.h"

extern "C" char DAT_1419a8fb0[];
extern "C" delay_functor_factory::Factory<11, SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SetScaleFunctor_11_vftable> DAT_1420bcca8;
extern "C" void SkyrimScript_ConcreteDelayFunctorFactory_dtor_af9d0();  // 1417af9d0

extern "C" void sub_1400c8ef0() {
    g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SetScaleFunctor_11.ConstructStatic(SkyrimScript_ConcreteDelayFunctorFactory_dtor_af9d0);
}
