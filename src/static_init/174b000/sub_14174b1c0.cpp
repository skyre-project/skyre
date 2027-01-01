// name: ConcreteFormFactory<BGSNote, 48>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSNote, 48>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_1418565c0[];
extern "C" form_factory::Factory<48, ConcreteFormFactory_BGSNote_48_vftable> DAT_14209a2c8;

extern "C" void sub_14174b1c0() throw(...) { g_ConcreteFormFactory_BGSNote_48.~Factory(); }
