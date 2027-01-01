// name: ConcreteFormFactory<IngredientItem, 30>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<IngredientItem, 30>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_1417e1f20[];
extern "C" form_factory::Factory<30, ConcreteFormFactory_IngredientItem_30_vftable> DAT_142076710;

extern "C" void sub_14173c960() throw(...) { g_ConcreteFormFactory_IngredientItem_30.~Factory(); }
