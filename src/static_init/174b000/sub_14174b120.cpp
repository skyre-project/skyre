// name: ConcreteFormFactory<BGSKeyword, 4>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSKeyword, 4>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_141855c10[];
extern "C" form_factory::Factory<4, ConcreteFormFactory_BGSKeyword_4_vftable> DAT_14209a240;

extern "C" void sub_14174b120() throw(...) { g_ConcreteFormFactory_BGSKeyword_4.~Factory(); }
