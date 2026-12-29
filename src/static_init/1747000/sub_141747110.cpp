// name: RegisterTESObjectMISCFactory  // src: GUESS (confidence: medium) (installs TESObjectMISC factory vtable for type 0x20, calls registration routine with 0x20, returns I)
// sub_141747110: set off_14207B130 to ConcreteFormFactory<TESObjectMISC,32> vtable, call sub_1401e2e40(0x20), switch to IFormFactory vtable, return it.
#include "global_names.h"  // global names
extern "C" void* DAT_14207b130;
extern "C" char DAT_141818618[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40

#include "static_form_factory.h"

extern "C" void sub_141747110() {
    StaticFormFactory<0x20>* factory = (StaticFormFactory<0x20>*)&g_ConcreteFormFactory_TESObjectMISC_32;
    factory->vtbl = ConcreteFormFactory_TESObjectMISC_32_vftable;
    factory->~StaticFormFactory();
}
