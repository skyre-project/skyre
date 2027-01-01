// name: ConcreteFormFactory<SpellItem, 22>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<SpellItem, 22>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_1417e5820[];
extern "C" form_factory::Factory<22, ConcreteFormFactory_SpellItem_22_vftable> DAT_142076da0;

extern "C" void sub_14173dbe0() throw(...) { g_ConcreteFormFactory_SpellItem_22.~Factory(); }
