// name: ConcreteFormFactory<BGSAssociationType, 123>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSAssociationType, 123>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_141852cf0[];
extern "C" form_factory::Factory<123, ConcreteFormFactory_BGSAssociationType_123_vftable> DAT_142099280;

extern "C" void sub_14174af90() throw(...) { g_ConcreteFormFactory_BGSAssociationType_123.~Factory(); }
