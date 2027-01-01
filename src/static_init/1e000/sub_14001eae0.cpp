// name: ConcreteFormFactory<BGSBodyPartData, 93>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSBodyPartData, 93>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141853270[];
extern "C" char DAT_1418532b0[];
extern "C" form_factory::Factory<93, ConcreteFormFactory_BGSBodyPartData_93_vftable> DAT_1420992c0;
extern "C" void ConcreteFormFactory_BGSBodyPartData_93_dtor();  // 14174afd0

extern "C" void sub_14001eae0() {
    g_ConcreteFormFactory_BGSBodyPartData_93.ConstructStatic(ConcreteObjectFormFactory_BGSBodyPartData_93_40_0_vftable, ConcreteFormFactory_BGSBodyPartData_93_dtor);
}
