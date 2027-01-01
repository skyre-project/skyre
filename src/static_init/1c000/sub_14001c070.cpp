// name: ConcreteFormFactory<BGSAcousticSpace, 16>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSAcousticSpace, 16>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14182c450[];
extern "C" char DAT_14182c490[];
extern "C" form_factory::Factory<16, ConcreteFormFactory_BGSAcousticSpace_16_vftable> DAT_14207be30;
extern "C" void ConcreteFormFactory_BGSAcousticSpace_16_dtor();  // 141749970

extern "C" void sub_14001c070() {
    g_ConcreteFormFactory_BGSAcousticSpace_16.ConstructStatic(ConcreteObjectFormFactory_BGSAcousticSpace_16_64_8_vftable, ConcreteFormFactory_BGSAcousticSpace_16_dtor);
}
