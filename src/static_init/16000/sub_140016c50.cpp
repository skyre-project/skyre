// name: ConcreteFormFactory<TESFurniture, 40>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESFurniture, 40>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_1418114f0[];
extern "C" char DAT_141811530[];
extern "C" form_factory::Factory<40, ConcreteFormFactory_TESFurniture_40_vftable> DAT_14207ac70;
extern "C" void ConcreteFormFactory_TESFurniture_40_dtor();  // 141746000

extern "C" void sub_140016c50() {
    g_ConcreteFormFactory_TESFurniture_40.ConstructStatic(ConcreteObjectFormFactory_TESFurniture_40_22_3_vftable, ConcreteFormFactory_TESFurniture_40_dtor);
}
