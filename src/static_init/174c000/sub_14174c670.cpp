// name: ConcreteFormFactory<TESQuest, 77>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESQuest, 77>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_14185fc38[];
extern "C" form_factory::Factory<77, ConcreteFormFactory_TESQuest_77_vftable> DAT_14209cc70;

extern "C" void sub_14174c670() throw(...) { g_ConcreteFormFactory_TESQuest_77.~Factory(); }
