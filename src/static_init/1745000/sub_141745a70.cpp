// name: ConcreteFormFactory<BGSOutfit, 124>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSOutfit, 124>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_14180e0a8[];
extern "C" form_factory::Factory<124, ConcreteFormFactory_BGSOutfit_124_vftable> DAT_14207a898;

extern "C" void sub_141745a70() throw(...) { g_ConcreteFormFactory_BGSOutfit_124.~Factory(); }
