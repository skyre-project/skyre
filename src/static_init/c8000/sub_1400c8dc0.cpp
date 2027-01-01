// name: SkyrimScript::ConcreteDelayFunctorFactory<RemoveItemFunctor, 24>::StaticInit  // src: EXE (the object it constructs is the static one of SkyrimScript::ConcreteDelayFunctorFactory<RemoveItemFunctor, 24>, by its RTTI)
#include "delay_functor_factory.h"

extern "C" char DAT_1419a7fe8[];
extern "C" delay_functor_factory::Factory<24, SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_RemoveItemFunctor_24_vftable> DAT_1420bcc28;
extern "C" void SkyrimScript_ConcreteDelayFunctorFactory_dtor_af880();  // 1417af880

extern "C" void sub_1400c8dc0() {
    g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_RemoveItemFunctor_24.ConstructStatic(SkyrimScript_ConcreteDelayFunctorFactory_dtor_af880);
}
