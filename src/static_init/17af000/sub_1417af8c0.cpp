// name: SkyrimScript::ConcreteDelayFunctorFactory<ResetFunctor, 18>::~ConcreteDelayFunctorFactory  // src: EXE (the vtable it sets is the one of SkyrimScript::ConcreteDelayFunctorFactory<ResetFunctor, 18>, by its RTTI; called for the static object when the game ends)
#include "delay_functor_factory.h"

extern "C" char DAT_1419a84c8[];
extern "C" delay_functor_factory::Factory<18, SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_ResetFunctor_18_vftable> DAT_1420bcc90;

extern "C" void sub_1417af8c0() throw(...) { g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_ResetFunctor_18.DestroyStatic(); }
