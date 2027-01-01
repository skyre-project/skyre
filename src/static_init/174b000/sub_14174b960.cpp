// name: ConcreteFormFactory<TESFaction, 11>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESFaction, 11>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_14185bab0[];
extern "C" form_factory::Factory<11, ConcreteFormFactory_TESFaction_11_vftable> DAT_14209c638;

extern "C" void sub_14174b960() throw(...) { g_ConcreteFormFactory_TESFaction_11.~Factory(); }
