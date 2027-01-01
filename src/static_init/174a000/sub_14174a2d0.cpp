// name: ConcreteFormFactory<BGSTextureSet, 7>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSTextureSet, 7>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_141835d60[];
extern "C" form_factory::Factory<7, ConcreteFormFactory_BGSTextureSet_7_vftable> DAT_14207e410;

extern "C" void sub_14174a2d0() throw(...) { g_ConcreteFormFactory_BGSTextureSet_7.~Factory(); }
