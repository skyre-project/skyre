// name: ConcreteFormFactory<TESFlora, 39>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESFlora, 39>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_141810f38[];
extern "C" form_factory::Factory<39, ConcreteFormFactory_TESFlora_39_vftable> DAT_14207ac60;

extern "C" void sub_141745fb0() throw(...) { g_ConcreteFormFactory_TESFlora_39.~Factory(); }
