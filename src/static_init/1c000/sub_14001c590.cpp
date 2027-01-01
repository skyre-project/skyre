// name: ConcreteFormFactory<BGSMaterialObject, 126>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSMaterialObject, 126>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141832150[];
extern "C" char DAT_141832190[];
extern "C" form_factory::Factory<126, ConcreteFormFactory_BGSMaterialObject_126_vftable> DAT_14207e278;
extern "C" void ConcreteFormFactory_BGSMaterialObject_126_dtor();  // 141749dd0

extern "C" void sub_14001c590() {
    g_ConcreteFormFactory_BGSMaterialObject_126.ConstructStatic(ConcreteObjectFormFactory_BGSMaterialObject_126_85_4_vftable, ConcreteFormFactory_BGSMaterialObject_126_dtor);
}
