// name: InitBGSVolumetricLightingFormFactory  // src: GUESS (confidence: medium) (swaps in the ConcreteFormFactory<BGSVolumetricLighting,137> vtable, calls sub_1401e2e400x89, then re)
// sub_1417459f0: set off_14207A878 to ConcreteFormFactory<BGSVolumetricLighting,137> vtable, call sub_1401e2e40(0x89), reset to IFormFactory vtable and return it.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40
extern "C" char DAT_14180d7b8[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207a878;

#include "static_form_factory.h"

extern "C" void sub_1417459f0() {
    StaticFormFactory<0x89>* factory = (StaticFormFactory<0x89>*)&g_ConcreteFormFactory_BGSVolumetricLighting_137;
    factory->vtbl = ConcreteFormFactory_BGSVolumetricLighting_137_vftable;
    factory->~StaticFormFactory();
}
