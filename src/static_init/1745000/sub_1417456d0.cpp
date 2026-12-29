// name: InitFormFactory_0x3A  // src: GUESS (confidence: low) (swaps a vtable global around one call with index 0x3a, then returns the IFormFactory vtable)
// Swaps the form-factory vtable global around a call to sub_1401e2e40(0x3a), returns the IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" char DAT_1418090c8[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207a7b8;
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40

#include "static_form_factory.h"

extern "C" void sub_1417456d0() {
    StaticFormFactory<0x3a>* factory = (StaticFormFactory<0x3a>*)&g_ConcreteFormFactory_TESRegion_58;
    factory->vtbl = ConcreteFormFactory_TESRegion_58_vftable;
    factory->~StaticFormFactory();
}
