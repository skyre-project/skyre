// name: ConcreteFormFactory<BGSTextureSet, 7>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSTextureSet, 7>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141835d60[];
extern "C" char DAT_141835da0[];
extern "C" form_factory::Factory<7, ConcreteFormFactory_BGSTextureSet_7_vftable> DAT_14207e410;
extern "C" void ConcreteFormFactory_BGSTextureSet_7_dtor();  // 14174a2d0

extern "C" void sub_14001cfc0() {
    g_ConcreteFormFactory_BGSTextureSet_7.ConstructStatic(ConcreteObjectFormFactory_BGSTextureSet_7_35_4_vftable, ConcreteFormFactory_BGSTextureSet_7_dtor);
}
