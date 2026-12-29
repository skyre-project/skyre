// name: RegisterBGSLightingTemplateFactory  // src: GUESS (confidence: medium) (swaps DAT_14207b668 to the BGSLightingTemplate factory vtable, calls sub_1401e2e400x6c, then restore)
// sub_141747d80: set DAT_14207b668 to BGSLightingTemplate factory vtable, call sub_1401e2e40(0x6c), reset to IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40
extern "C" char DAT_14181c110[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207b668;

#include "static_form_factory.h"

extern "C" void sub_141747d80() {
    StaticFormFactory<0x6c>* factory = (StaticFormFactory<0x6c>*)&g_ConcreteFormFactory_BGSLightingTemplate_108;
    factory->vtbl = ConcreteFormFactory_BGSLightingTemplate_108_vftable;
    factory->~StaticFormFactory();
}
