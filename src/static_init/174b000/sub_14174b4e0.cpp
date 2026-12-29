// name: BGSRagdoll::GetFormFactory  // src: GUESS (confidence: medium) (registers form-type index 0x6a, sets a global factory slot, returns the IFormFactory vtable)
// sub_14174b4e0: form-factory static init for BGSRagdoll (idx 0x6a), then return IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40
extern "C" char DAT_141857c18[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14209a2e8;

#include "static_form_factory.h"

extern "C" void sub_14174b4e0() {
    StaticFormFactory<0x6a>* factory = (StaticFormFactory<0x6a>*)&g_ConcreteFormFactory_BGSRagdoll_106;
    factory->vtbl = ConcreteFormFactory_BGSRagdoll_106_vftable;
    factory->~StaticFormFactory();
}
