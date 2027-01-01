// name: ConcreteFormFactory<IngredientItem, 30>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<IngredientItem, 30>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_1417e1f20[];
extern "C" char vtbl_1417e1f60[];
extern "C" form_factory::Factory<30, ConcreteFormFactory_IngredientItem_30_vftable> DAT_142076710;
extern "C" void ConcreteFormFactory_IngredientItem_30_dtor();  // 14173c960

extern "C" void sub_1400086c0() {
    g_ConcreteFormFactory_IngredientItem_30.ConstructStatic(vtbl_1417e1f60, ConcreteFormFactory_IngredientItem_30_dtor);
}
