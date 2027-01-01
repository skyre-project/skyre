// name: SkyrimScript::ConcreteDelayFunctorFactory<DamageObjectFunctor, 2>::~ConcreteDelayFunctorFactory  // src: EXE (the vtable it sets is the one of SkyrimScript::ConcreteDelayFunctorFactory<DamageObjectFunctor, 2>, by its RTTI; called for the static object when the game ends)
#include "delay_functor_factory.h"

extern "C" char DAT_1419a8108[];
extern "C" delay_functor_factory::Factory<2, SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DamageObjectFunctor_2_vftable> DAT_1420bcc40;

extern "C" void sub_1417af630() throw(...) { g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DamageObjectFunctor_2.DestroyStatic(); }
