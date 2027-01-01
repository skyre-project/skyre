// name: ConcreteFormFactory<TESObjectLIGH, 31>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESObjectLIGH, 31>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_141813a58[];
extern "C" form_factory::Factory<31, ConcreteFormFactory_TESObjectLIGH_31_vftable> DAT_14207ae28;

extern "C" void sub_141746640() throw(...) { g_ConcreteFormFactory_TESObjectLIGH_31.~Factory(); }
