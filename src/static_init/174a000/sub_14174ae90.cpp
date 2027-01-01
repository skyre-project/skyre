// name: ConcreteFormFactory<TESShout, 119>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESShout, 119>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_1418518d0[];
extern "C" form_factory::Factory<119, ConcreteFormFactory_TESShout_119_vftable> DAT_142099240;

extern "C" void sub_14174ae90() throw(...) { g_ConcreteFormFactory_TESShout_119.~Factory(); }
