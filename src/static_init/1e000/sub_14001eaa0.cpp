// name: ConcreteFormFactory<BGSAssociationType, 123>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSAssociationType, 123>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141852cf0[];
extern "C" char DAT_141852d30[];
extern "C" form_factory::Factory<123, ConcreteFormFactory_BGSAssociationType_123_vftable> DAT_142099280;
extern "C" void ConcreteFormFactory_BGSAssociationType_123_dtor();  // 14174af90

extern "C" void sub_14001eaa0() {
    g_ConcreteFormFactory_BGSAssociationType_123.ConstructStatic(ConcreteObjectFormFactory_BGSAssociationType_123_82_5_vftable, ConcreteFormFactory_BGSAssociationType_123_dtor);
}
