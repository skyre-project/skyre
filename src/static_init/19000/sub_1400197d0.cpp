// name: ConcreteFormFactory<BGSLocation, 104>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSLocation, 104>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14181ca70[];
extern "C" char DAT_14181cab0[];
extern "C" form_factory::Factory<104, ConcreteFormFactory_BGSLocation_104_vftable> DAT_14207b748;
extern "C" void ConcreteFormFactory_BGSLocation_104_dtor();  // 141747ec0

extern "C" void sub_1400197d0() {
    g_ConcreteFormFactory_BGSLocation_104.ConstructStatic(ConcreteObjectFormFactory_BGSLocation_104_71_7_vftable, ConcreteFormFactory_BGSLocation_104_dtor);
}
