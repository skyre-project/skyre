// name: SkyrimScript::ConcreteDelayFunctorFactory<DisableFunctor, 4>::~ConcreteDelayFunctorFactory  // src: EXE (the vtable it sets is the one of SkyrimScript::ConcreteDelayFunctorFactory<DisableFunctor, 4>, by its RTTI; called for the static object when the game ends)
#include "delay_functor_factory.h"

extern "C" char DAT_1419a81c8[];
extern "C" delay_functor_factory::Factory<4, SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DisableFunctor_4_vftable> DAT_1420bcc50;

extern "C" void sub_1417af6b0() throw(...) { g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DisableFunctor_4.DestroyStatic(); }
