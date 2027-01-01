// name: ConcreteFormFactory<BGSMessage, 105>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSMessage, 105>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_141832ff8[];
extern "C" form_factory::Factory<105, ConcreteFormFactory_BGSMessage_105_vftable> DAT_14207e2f8;

extern "C" void sub_141749ef0() throw(...) { g_ConcreteFormFactory_BGSMessage_105.~Factory(); }
