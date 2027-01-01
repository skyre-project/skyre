// name: ConcreteFormFactory<BGSApparatus, 33>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSApparatus, 33>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14180ad00[];
extern "C" char DAT_14180ad40[];
extern "C" form_factory::Factory<33, ConcreteFormFactory_BGSApparatus_33_vftable> DAT_14207a7d8;
extern "C" void ConcreteFormFactory_BGSApparatus_33_dtor();  // 141745760

extern "C" void sub_1400160f0() {
    g_ConcreteFormFactory_BGSApparatus_33.ConstructStatic(ConcreteObjectFormFactory_BGSApparatus_33_90_9_vftable, ConcreteFormFactory_BGSApparatus_33_dtor);
}
