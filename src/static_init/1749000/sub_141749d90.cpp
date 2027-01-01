// name: ConcreteFormFactory<BGSListForm, 91>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSListForm, 91>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_141831c60[];
extern "C" form_factory::Factory<91, ConcreteFormFactory_BGSListForm_91_vftable> DAT_14207e268;

extern "C" void sub_141749d90() throw(...) { g_ConcreteFormFactory_BGSListForm_91.~Factory(); }
