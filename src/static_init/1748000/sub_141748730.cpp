// name: ConcreteFormFactory<TESLandTexture, 20>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESLandTexture, 20>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_141820e78[];
extern "C" form_factory::Factory<20, ConcreteFormFactory_TESLandTexture_20_vftable> DAT_14207b998;

extern "C" void sub_141748730() throw(...) { g_ConcreteFormFactory_TESLandTexture_20.~Factory(); }
