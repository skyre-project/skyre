// name: ConcreteFormFactory<BGSPerk, 92>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSPerk, 92>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_141856c18[];
extern "C" form_factory::Factory<92, ConcreteFormFactory_BGSPerk_92_vftable> DAT_14209a2d8;

extern "C" void sub_14174b2c0() throw(...) { g_ConcreteFormFactory_BGSPerk_92.~Factory(); }
