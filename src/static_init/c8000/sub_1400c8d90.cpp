// name: SkyrimScript::ConcreteDelayFunctorFactory<NonLatentDeleteFunctor, 9>::StaticInit  // src: EXE (the object it constructs is the static one of SkyrimScript::ConcreteDelayFunctorFactory<NonLatentDeleteFunctor, 9>, by its RTTI)
#include "delay_functor_factory.h"

extern "C" char DAT_1419a8288[];
extern "C" delay_functor_factory::Factory<9, SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_NonLatentDeleteFunctor_9_vftable> DAT_1420bcc60;
extern "C" void SkyrimScript_ConcreteDelayFunctorFactory_dtor_af840();  // 1417af840

extern "C" void sub_1400c8d90() {
    g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_NonLatentDeleteFunctor_9.ConstructStatic(SkyrimScript_ConcreteDelayFunctorFactory_dtor_af840);
}
