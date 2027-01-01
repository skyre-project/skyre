// name: ConcreteFormFactory<BGSFootstep, 110>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSFootstep, 110>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_1418309f8[];
extern "C" form_factory::Factory<110, ConcreteFormFactory_BGSFootstep_110_vftable> DAT_14207e220;

extern "C" void sub_141749c70() throw(...) { g_ConcreteFormFactory_BGSFootstep_110.~Factory(); }
