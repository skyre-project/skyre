// name: SkyrimScript::ConcreteDelayFunctorFactory<AddItemFunctor, 20>::StaticInit  // src: EXE (the object it constructs is the static one of SkyrimScript::ConcreteDelayFunctorFactory<AddItemFunctor, 20>, by its RTTI)
#include "delay_functor_factory.h"

extern "C" char DAT_1419a7f88[];
extern "C" delay_functor_factory::Factory<20, SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_AddItemFunctor_20_vftable> DAT_1420bcc20;
extern "C" void SkyrimScript_ConcreteDelayFunctorFactory_AddItemFunctor_20_dtor();  // 1417af5b0

extern "C" void sub_1400c8b70() {
    g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_AddItemFunctor_20.ConstructStatic(SkyrimScript_ConcreteDelayFunctorFactory_AddItemFunctor_20_dtor);
}
