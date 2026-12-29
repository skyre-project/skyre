// name: InitStaticTypeInfo_27  // src: GUESS (confidence: low) (swaps a global vtable-like pointer around one call with constant index 0x27, returns the final table)
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40
extern "C" char DAT_141810f38[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207ac60;

#include "static_form_factory.h"

extern "C" void sub_141745fb0() {
    StaticFormFactory<0x27>* factory = (StaticFormFactory<0x27>*)&g_ConcreteFormFactory_TESFlora_39;
    factory->vtbl = ConcreteFormFactory_TESFlora_39_vftable;
    factory->~StaticFormFactory();
}
