// name: SkyrimScript::ConcreteDelayFunctorFactory<DeleteFunctor, 5>::StaticInit  // src: EXE (the object it constructs is the static one of SkyrimScript::ConcreteDelayFunctorFactory<DeleteFunctor, 5>, by its RTTI)
#include "delay_functor_factory.h"

extern "C" char DAT_1419a8228[];
extern "C" delay_functor_factory::Factory<5, SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DeleteFunctor_5_vftable> DAT_1420bcc58;
extern "C" void SkyrimScript_ConcreteDelayFunctorFactory_DeleteFunctor_5_dtor();  // 1417af670

extern "C" void sub_1400c8c00() {
    g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DeleteFunctor_5.ConstructStatic(SkyrimScript_ConcreteDelayFunctorFactory_DeleteFunctor_5_dtor);
}
