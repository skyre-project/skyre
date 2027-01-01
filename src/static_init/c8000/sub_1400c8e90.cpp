// name: SkyrimScript::ConcreteDelayFunctorFactory<SetMotionTypeFunctor, 8>::StaticInit  // src: EXE (the object it constructs is the static one of SkyrimScript::ConcreteDelayFunctorFactory<SetMotionTypeFunctor, 8>, by its RTTI)
#include "delay_functor_factory.h"

extern "C" char DAT_1419a8f30[];
extern "C" delay_functor_factory::Factory<8, SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SetMotionTypeFunctor_8_vftable> DAT_1420bcca0;
extern "C" void SkyrimScript_ConcreteDelayFunctorFactory_dtor_af950();  // 1417af950

extern "C" void sub_1400c8e90() {
    g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SetMotionTypeFunctor_8.ConstructStatic(SkyrimScript_ConcreteDelayFunctorFactory_dtor_af950);
}
