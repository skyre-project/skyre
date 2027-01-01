// name: SkyrimScript::ConcreteDelayFunctorFactory<SetAngleFunctor, 7>::StaticInit  // src: EXE (the object it constructs is the static one of SkyrimScript::ConcreteDelayFunctorFactory<SetAngleFunctor, 7>, by its RTTI)
#include "delay_functor_factory.h"

extern "C" char DAT_1419a8348[];
extern "C" delay_functor_factory::Factory<7, SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SetAngleFunctor_7_vftable> DAT_1420bcc70;
extern "C" void SkyrimScript_ConcreteDelayFunctorFactory_SetAngleFunctor_7_dtor();  // 1417af910

extern "C" void sub_1400c8e60() {
    g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_SetAngleFunctor_7.ConstructStatic(SkyrimScript_ConcreteDelayFunctorFactory_SetAngleFunctor_7_dtor);
}
