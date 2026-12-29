// name: GetFormFactoryVTable_Type26  // src: GUESS (confidence: low) (swaps global vtable pointer around sub_1401e2e400x26, returns IFormFactory vtable)
// sub_141747190: swap form-factory vtable global around sub_1401e2e40(0x26); returns IFormFactory vtable.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141819178[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207b150;

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40

#include "static_form_factory.h"

extern "C" void sub_141747190() {
    StaticFormFactory<0x26>* factory = (StaticFormFactory<0x26>*)&g_ConcreteFormFactory_TESObjectTREE_38;
    factory->vtbl = ConcreteFormFactory_TESObjectTREE_38_vftable;
    factory->~StaticFormFactory();
}
