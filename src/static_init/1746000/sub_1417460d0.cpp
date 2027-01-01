// name: ConcreteFormFactory<TESKey, 45>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESKey, 45>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_1418121d8[];
extern "C" form_factory::Factory<45, ConcreteFormFactory_TESKey_45_vftable> DAT_14207aca8;

extern "C" void sub_1417460d0() throw(...) { g_ConcreteFormFactory_TESKey_45.~Factory(); }
