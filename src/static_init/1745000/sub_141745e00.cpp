// name: ConcreteFormFactory<TESAmmo, 42>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESAmmo, 42>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_14180f8c8[];
extern "C" form_factory::Factory<42, ConcreteFormFactory_TESAmmo_42_vftable> DAT_14207a968;

extern "C" void sub_141745e00() throw(...) { g_ConcreteFormFactory_TESAmmo_42.~Factory(); }
