// name: ConcreteFormFactory<EnchantmentItem, 21>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<EnchantmentItem, 21>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_1417e1880[];
extern "C" char vtbl_1417e18c0[];
extern "C" form_factory::Factory<21, ConcreteFormFactory_EnchantmentItem_21_vftable> DAT_142076660;
extern "C" void ConcreteFormFactory_EnchantmentItem_21_dtor();  // 14173c7d0

extern "C" void sub_1400084a0() {
    g_ConcreteFormFactory_EnchantmentItem_21.ConstructStatic(vtbl_1417e18c0, ConcreteFormFactory_EnchantmentItem_21_dtor);
}
