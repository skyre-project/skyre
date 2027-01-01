// name: ConcreteFormFactory<BGSRelationship, 121>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSRelationship, 121>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141858738[];
extern "C" char DAT_141858778[];
extern "C" form_factory::Factory<121, ConcreteFormFactory_BGSRelationship_121_vftable> DAT_14209a5a0;
extern "C" void ConcreteFormFactory_BGSRelationship_121_dtor();  // 14174b660

extern "C" void sub_14001f4b0() {
    g_ConcreteFormFactory_BGSRelationship_121.ConstructStatic(ConcreteObjectFormFactory_BGSRelationship_121_80_5_vftable, ConcreteFormFactory_BGSRelationship_121_dtor);
}
