// name: TESTopicInfo::InitFormFactory  // src: GUESS (confidence: medium) (swaps global vtable pointer around a call with form index 0x4C, returns IFormFactory vtable)
// sub_14174d220: form-factory init for TESTopicInfo (idx 0x4C); swaps global vtable ptr and returns IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" char DAT_141863438[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14209e010;
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40

#include "static_form_factory.h"

extern "C" void sub_14174d220() {
    StaticFormFactory<0x4C>* factory = (StaticFormFactory<0x4C>*)&g_ConcreteFormFactory_TESTopicInfo_76;
    factory->vtbl = ConcreteFormFactory_TESTopicInfo_76_vftable;
    factory->~StaticFormFactory();
}
