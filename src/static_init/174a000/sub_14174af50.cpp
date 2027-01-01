// name: ConcreteFormFactory<BGSAction, 6>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSAction, 6>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_141852918[];
extern "C" form_factory::Factory<6, ConcreteFormFactory_BGSAction_6_vftable> DAT_142099270;

extern "C" void sub_14174af50() throw(...) { g_ConcreteFormFactory_BGSAction_6.~Factory(); }
