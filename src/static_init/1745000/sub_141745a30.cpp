// name: ConcreteFormFactory<BGSMovableStatic, 36>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSMovableStatic, 36>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_14180db98[];
extern "C" form_factory::Factory<36, ConcreteFormFactory_BGSMovableStatic_36_vftable> DAT_14207a888;

extern "C" void sub_141745a30() throw(...) { g_ConcreteFormFactory_BGSMovableStatic_36.~Factory(); }
