// name: ConcreteFormFactory<AlchemyItem, 46>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<AlchemyItem, 46>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_1417df2c8[];
extern "C" form_factory::Factory<46, ConcreteFormFactory_AlchemyItem_46_vftable> DAT_142076000;

extern "C" void sub_14173c090() throw(...) { g_ConcreteFormFactory_AlchemyItem_46.~Factory(); }
