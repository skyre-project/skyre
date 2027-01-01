// name: ConcreteFormFactory<AlchemyItem, 46>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<AlchemyItem, 46>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_1417df2c8[];
extern "C" char vtbl_1417df308[];
extern "C" form_factory::Factory<46, ConcreteFormFactory_AlchemyItem_46_vftable> DAT_142076000;
extern "C" void ConcreteFormFactory_AlchemyItem_46_dtor();  // 14173c090

extern "C" void sub_140007b90() {
    g_ConcreteFormFactory_AlchemyItem_46.ConstructStatic(vtbl_1417df308, ConcreteFormFactory_AlchemyItem_46_dtor);
}
