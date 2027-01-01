// name: SkyrimScript::ConcreteDelayFunctorFactory<MoveToOwnEditorLocFunctor, 1>::StaticInit  // src: EXE (the object it constructs is the static one of SkyrimScript::ConcreteDelayFunctorFactory<MoveToOwnEditorLocFunctor, 1>, by its RTTI)
#include "delay_functor_factory.h"

extern "C" char DAT_1419a80a8[];
extern "C" delay_functor_factory::Factory<1, SkyrimScript_SkyrimScript_MoveToOwnEditorLocFunctor_1_vftable> DAT_1420bcc38;
extern "C" void SkyrimScript_ConcreteDelayFunctorFactory_dtor_af800();  // 1417af800

extern "C" void sub_1400c8d60() {
    g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_MoveToOwnEditorLocFunctor_1.ConstructStatic(SkyrimScript_ConcreteDelayFunctorFactory_dtor_af800);
}
