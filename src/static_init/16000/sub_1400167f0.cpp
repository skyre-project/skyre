// name: ConcreteFormFactory<BGSStaticCollection, 35>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSStaticCollection, 35>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14180ed48[];
extern "C" char DAT_14180ed88[];
extern "C" form_factory::Factory<35, ConcreteFormFactory_BGSStaticCollection_35_vftable> DAT_14207a930;
extern "C" void ConcreteFormFactory_BGSStaticCollection_35_dtor();  // 141745c90

extern "C" void sub_1400167f0() {
    g_ConcreteFormFactory_BGSStaticCollection_35.ConstructStatic(ConcreteObjectFormFactory_BGSStaticCollection_35_69_3_vftable, ConcreteFormFactory_BGSStaticCollection_35_dtor);
}
