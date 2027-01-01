// name: ConcreteFormFactory<BGSDialogueBranch, 115>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSDialogueBranch, 115>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141853988[];
extern "C" form_factory::Factory<115, ConcreteFormFactory_BGSDialogueBranch_115_vftable> DAT_1420992d0;
extern "C" void ConcreteFormFactory_BGSDialogueBranch_115_dtor();  // 14174b010

extern "C" void sub_14001eb20() {
    g_ConcreteFormFactory_BGSDialogueBranch_115.ConstructStatic(nullptr, ConcreteFormFactory_BGSDialogueBranch_115_dtor);
}
