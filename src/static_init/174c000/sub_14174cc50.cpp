// name: ConcreteFormFactory<TESRace, 14>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESRace, 14>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_1418610e8[];
extern "C" form_factory::Factory<14, ConcreteFormFactory_TESRace_14_vftable> DAT_14209ccd8;

extern "C" void sub_14174cc50() throw(...) { g_ConcreteFormFactory_TESRace_14.~Factory(); }
