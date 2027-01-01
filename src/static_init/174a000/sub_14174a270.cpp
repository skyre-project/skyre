// name: ConcreteFormFactory<BGSSoundOutput, 131>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSSoundOutput, 131>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_1418355c8[];
extern "C" form_factory::Factory<131, ConcreteFormFactory_BGSSoundOutput_131_vftable> DAT_14207e3e0;

extern "C" void sub_14174a270() throw(...) { g_ConcreteFormFactory_BGSSoundOutput_131.~Factory(); }
