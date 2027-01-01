// name: ConcreteFormFactory<BGSMaterialType, 99>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSMaterialType, 99>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141832728[];
extern "C" char DAT_141832768[];
extern "C" form_factory::Factory<99, ConcreteFormFactory_BGSMaterialType_99_vftable> DAT_14207e2c0;
extern "C" void ConcreteFormFactory_BGSMaterialType_99_dtor();  // 141749e20

extern "C" void sub_14001c5e0() {
    g_ConcreteFormFactory_BGSMaterialType_99.ConstructStatic(ConcreteObjectFormFactory_BGSMaterialType_99_75_6_vftable, ConcreteFormFactory_BGSMaterialType_99_dtor);
}
