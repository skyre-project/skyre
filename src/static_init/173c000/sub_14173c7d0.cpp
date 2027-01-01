// name: ConcreteFormFactory<EnchantmentItem, 21>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<EnchantmentItem, 21>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_1417e1880[];
extern "C" form_factory::Factory<21, ConcreteFormFactory_EnchantmentItem_21_vftable> DAT_142076660;

extern "C" void sub_14173c7d0() throw(...) { g_ConcreteFormFactory_EnchantmentItem_21.~Factory(); }
