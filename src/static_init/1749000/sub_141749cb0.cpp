// name: ConcreteFormFactory<BGSFootstepSet, 111>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSFootstepSet, 111>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_141830d80[];
extern "C" form_factory::Factory<111, ConcreteFormFactory_BGSFootstepSet_111_vftable> DAT_14207e230;

extern "C" void sub_141749cb0() throw(...) { g_ConcreteFormFactory_BGSFootstepSet_111.~Factory(); }
