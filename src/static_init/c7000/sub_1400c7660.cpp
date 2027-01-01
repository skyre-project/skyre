// name: SkyrimScript::ConcreteDelayFunctorFactory<CastFunctor, 22>::StaticInit  // src: EXE (the object it constructs is the static one of SkyrimScript::ConcreteDelayFunctorFactory<CastFunctor, 22>, by its RTTI)
#include "delay_functor_factory.h"

extern "C" char DAT_1419a2f00[];
extern "C" delay_functor_factory::Factory<22, SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_CastFunctor_22_vftable> DAT_1420bcc10;
extern "C" void SkyrimScript_ConcreteDelayFunctorFactory_CastFunctor_22_dtor();  // 1417aefc0

extern "C" void sub_1400c7660() {
    g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_CastFunctor_22.ConstructStatic(SkyrimScript_ConcreteDelayFunctorFactory_CastFunctor_22_dtor);
}
