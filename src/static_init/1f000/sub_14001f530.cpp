// name: ConcreteFormFactory<BGSScene, 122>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSScene, 122>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141858b38[];
extern "C" form_factory::Factory<122, ConcreteFormFactory_BGSScene_122_vftable> DAT_14209a658;
extern "C" void ConcreteFormFactory_BGSScene_122_dtor();  // 14174b6b0

extern "C" void sub_14001f530() {
    g_ConcreteFormFactory_BGSScene_122.ConstructStatic(nullptr, ConcreteFormFactory_BGSScene_122_dtor);
}
