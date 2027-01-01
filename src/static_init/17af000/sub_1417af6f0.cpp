// name: SkyrimScript::ConcreteDelayFunctorFactory<DropObjectFunctor, 12>::~ConcreteDelayFunctorFactory  // src: EXE (the vtable it sets is the one of SkyrimScript::ConcreteDelayFunctorFactory<DropObjectFunctor, 12>, by its RTTI; called for the static object when the game ends)
#include "delay_functor_factory.h"

extern "C" char DAT_1419a83a8[];
extern "C" delay_functor_factory::Factory<12, SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DropObjectFunctor_12_vftable> DAT_1420bcc78;

extern "C" void sub_1417af6f0() throw(...) { g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DropObjectFunctor_12.DestroyStatic(); }
