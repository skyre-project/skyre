// name: ConcreteFormFactory<BGSLightingTemplate, 108>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSLightingTemplate, 108>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14181c110[];
extern "C" char DAT_14181c150[];
extern "C" form_factory::Factory<108, ConcreteFormFactory_BGSLightingTemplate_108_vftable> DAT_14207b668;
extern "C" void ConcreteFormFactory_BGSLightingTemplate_108_dtor();  // 141747d80

extern "C" void sub_140019740() {
    g_ConcreteFormFactory_BGSLightingTemplate_108.ConstructStatic(ConcreteObjectFormFactory_BGSLightingTemplate_108_87_7_vftable, ConcreteFormFactory_BGSLightingTemplate_108_dtor);
}
