// name: SkyrimScript::ConcreteDelayFunctorFactory<MoveToPackLocFunctor, 10>::~ConcreteDelayFunctorFactory  // src: EXE (the vtable it sets is the one of SkyrimScript::ConcreteDelayFunctorFactory<MoveToPackLocFunctor, 10>, by its RTTI; called for the static object when the game ends)
#include "delay_functor_factory.h"

extern "C" char DAT_141993cf8[];
extern "C" delay_functor_factory::Factory<10, SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_MoveToPackLocFunctor_10_vftable> DAT_1420bcb80;

extern "C" void sub_1417ae410() throw(...) { g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_MoveToPackLocFunctor_10.DestroyStatic(); }
