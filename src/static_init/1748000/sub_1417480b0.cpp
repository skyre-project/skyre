// name: InitFormFactoryVtable  // src: GUESS (confidence: low) (swaps a global vtable pointer around a call with 0x59, returns the IFormFactory vtable)
// Sets the form-factory vtable global around sub_1401e2e40(0x59); returns the IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40
extern "C" char DAT_14181f2d8[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207b7c0;

#include "static_form_factory.h"

extern "C" void sub_1417480b0() {
    StaticFormFactory<0x59>* factory = (StaticFormFactory<0x59>*)&g_ConcreteFormFactory_TESImageSpace_89;
    factory->vtbl = ConcreteFormFactory_TESImageSpace_89_vftable;
    factory->~StaticFormFactory();
}
