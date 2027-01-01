// name: ConcreteFormFactory<BGSMovementType, 127>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSMovementType, 127>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_141856170[];
extern "C" form_factory::Factory<127, ConcreteFormFactory_BGSMovementType_127_vftable> DAT_14209a2b8;

extern "C" void sub_14174b180() throw(...) { g_ConcreteFormFactory_BGSMovementType_127.~Factory(); }
