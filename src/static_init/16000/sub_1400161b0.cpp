// name: ConcreteFormFactory<BGSDebris, 88>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSDebris, 88>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14180bfe8[];
extern "C" char DAT_14180c028[];
extern "C" form_factory::Factory<88, ConcreteFormFactory_BGSDebris_88_vftable> DAT_14207a808;
extern "C" void ConcreteFormFactory_BGSDebris_88_dtor();  // 141745820

extern "C" void sub_1400161b0() {
    g_ConcreteFormFactory_BGSDebris_88.ConstructStatic(ConcreteObjectFormFactory_BGSDebris_88_36_6_vftable, ConcreteFormFactory_BGSDebris_88_dtor);
}
