// name: ConcreteFormFactory<BGSEncounterZone, 103>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSEncounterZone, 103>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_14181b6b0[];
extern "C" form_factory::Factory<103, ConcreteFormFactory_BGSEncounterZone_103_vftable> DAT_14207b5e0;

extern "C" void sub_141747c50() throw(...) { g_ConcreteFormFactory_BGSEncounterZone_103.~Factory(); }
