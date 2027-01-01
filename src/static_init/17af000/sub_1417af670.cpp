// name: SkyrimScript::ConcreteDelayFunctorFactory<DeleteFunctor, 5>::~ConcreteDelayFunctorFactory  // src: EXE (the vtable it sets is the one of SkyrimScript::ConcreteDelayFunctorFactory<DeleteFunctor, 5>, by its RTTI; called for the static object when the game ends)
#include "delay_functor_factory.h"

extern "C" char DAT_1419a8228[];
extern "C" delay_functor_factory::Factory<5, SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DeleteFunctor_5_vftable> DAT_1420bcc58;

extern "C" void sub_1417af670() throw(...) { g_SkyrimScript_ConcreteDelayFunctorFactory_SkyrimScript_DeleteFunctor_5.DestroyStatic(); }
