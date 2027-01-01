// name: SkyrimScript::ConcreteDelayFunctorFactory<ForceAddRemoveRagdollFunctor, 16>::StaticInit  // src: EXE (the object it constructs is the static one of SkyrimScript::ConcreteDelayFunctorFactory<ForceAddRemoveRagdollFunctor, 16>, by its RTTI)
#include "delay_functor_factory.h"

extern "C" char DAT_1419a8408[];
extern "C" delay_functor_factory::Factory<16, SkyrimScript_SkyrimScript_ForceAddRemoveRagdollFunctor_16_vftable> DAT_1420bcc80;
extern "C" void SkyrimScript_ConcreteDelayFunctorFactory_dtor_af780();  // 1417af780

extern "C" void sub_1400c8d00() {
    g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_ForceAddRemoveRagdollFunctor_16.ConstructStatic(SkyrimScript_ConcreteDelayFunctorFactory_dtor_af780);
}
