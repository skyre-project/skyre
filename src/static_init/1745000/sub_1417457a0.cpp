// name: ConcreteFormFactory<BGSArtObject, 125>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSArtObject, 125>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_14180b3e0[];
extern "C" form_factory::Factory<125, ConcreteFormFactory_BGSArtObject_125_vftable> DAT_14207a7e8;

extern "C" void sub_1417457a0() throw(...) { g_ConcreteFormFactory_BGSArtObject_125.~Factory(); }
