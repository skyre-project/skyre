// name: ConcreteFormFactory<Script, 19>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<Script, 19>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_14183a6c8[];
extern "C" form_factory::Factory<19, ConcreteFormFactory_Script_19_vftable> DAT_14207e530;

extern "C" void sub_14174a4d0() throw(...) { g_ConcreteFormFactory_Script_19.~Factory(); }
