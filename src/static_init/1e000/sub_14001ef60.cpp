// name: ConcreteFormFactory<BGSKeyword, 4>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSKeyword, 4>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141855c10[];
extern "C" char DAT_141855c50[];
extern "C" form_factory::Factory<4, ConcreteFormFactory_BGSKeyword_4_vftable> DAT_14209a240;
extern "C" void ConcreteFormFactory_BGSKeyword_4_dtor();  // 14174b120

extern "C" void sub_14001ef60() {
    g_ConcreteFormFactory_BGSKeyword_4.ConstructStatic(ConcreteObjectFormFactory_BGSKeyword_4_70_4_vftable, ConcreteFormFactory_BGSKeyword_4_dtor);
}
