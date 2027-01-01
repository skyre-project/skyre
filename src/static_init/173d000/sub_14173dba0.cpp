// name: ConcreteFormFactory<ScrollItem, 23>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<ScrollItem, 23>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_1417e50f0[];
extern "C" form_factory::Factory<23, ConcreteFormFactory_ScrollItem_23_vftable> DAT_142076d90;

extern "C" void sub_14173dba0() throw(...) { g_ConcreteFormFactory_ScrollItem_23.~Factory(); }
