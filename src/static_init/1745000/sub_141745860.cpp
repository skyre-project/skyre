// name: ConcreteFormFactory<BGSExplosion, 87>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSExplosion, 87>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_14180c5f8[];
extern "C" form_factory::Factory<87, ConcreteFormFactory_BGSExplosion_87_vftable> DAT_14207a818;

extern "C" void sub_141745860() throw(...) { g_ConcreteFormFactory_BGSExplosion_87.~Factory(); }
