// name: ConcreteFormFactory<BGSMenuIcon, 8>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSMenuIcon, 8>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_141832ba0[];
extern "C" form_factory::Factory<8, ConcreteFormFactory_BGSMenuIcon_8_vftable> DAT_14207e2d0;

extern "C" void sub_141749e60() throw(...) { g_ConcreteFormFactory_BGSMenuIcon_8.~Factory(); }
