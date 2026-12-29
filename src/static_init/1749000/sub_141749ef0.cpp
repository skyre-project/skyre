// name: InitFormFactoryVtable  // src: GUESS (confidence: medium) (swaps global vtable pointer around sub_1401e2e400x69, then returns the IFormFactory vtable)
// Swaps the form-factory vtable global around a call to sub_1401e2e40(0x69); returns the IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" char DAT_141832ff8[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207e2f8;
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40

#include "static_form_factory.h"

extern "C" void sub_141749ef0() {
    StaticFormFactory<0x69>* factory = (StaticFormFactory<0x69>*)&g_ConcreteFormFactory_BGSMessage_105;
    factory->vtbl = ConcreteFormFactory_BGSMessage_105_vftable;
    factory->~StaticFormFactory();
}
