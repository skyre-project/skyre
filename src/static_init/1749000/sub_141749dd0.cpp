// name: RegisterBGSMaterialObjectFactory  // src: GUESS (confidence: medium) (swaps factory vtable to BGSMaterialObject, calls sub_1401e2e400x7e to register it, then installs the)
// sub_141749dd0: install BGSMaterialObject factory vtable, call sub_1401e2e40(0x7e), then install IFormFactory vtable and return it.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40
extern "C" void* DAT_14207e278;
extern "C" char DAT_141832150[];
extern "C" char DAT_1417df350[];

#include "static_form_factory.h"

extern "C" void sub_141749dd0() {
    StaticFormFactory<0x7e>* factory = (StaticFormFactory<0x7e>*)&g_ConcreteFormFactory_BGSMaterialObject_126;
    factory->vtbl = ConcreteFormFactory_BGSMaterialObject_126_vftable;
    factory->~StaticFormFactory();
}
