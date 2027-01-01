// name: ConcreteFormFactory<TESGrass, 37>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESGrass, 37>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_141811c08[];
extern "C" form_factory::Factory<37, ConcreteFormFactory_TESGrass_37_vftable> DAT_14207ac98;

extern "C" void sub_141746090() throw(...) { g_ConcreteFormFactory_TESGrass_37.~Factory(); }
