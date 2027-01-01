// name: ConcreteFormFactory<BGSApparatus, 33>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSApparatus, 33>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_14180ad00[];
extern "C" form_factory::Factory<33, ConcreteFormFactory_BGSApparatus_33_vftable> DAT_14207a7d8;

extern "C" void sub_141745760() throw(...) { g_ConcreteFormFactory_BGSApparatus_33.~Factory(); }
