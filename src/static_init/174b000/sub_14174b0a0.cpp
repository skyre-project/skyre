// name: InitBGSHeadPartFormFactory  // src: GUESS (confidence: medium) (sets a factory slot, calls registrar with type id 12, then returns the factory vtable pointer)
// sub_14174b0a0: init ConcreteFormFactory<BGSHeadPart,12> slot, call registrar(12), set IFormFactory vtable, return it.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40
extern "C" char DAT_141855178[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14209a220;

#include "static_form_factory.h"

extern "C" void sub_14174b0a0() {
    StaticFormFactory<12>* factory = (StaticFormFactory<12>*)&g_ConcreteFormFactory_BGSHeadPart_12;
    factory->vtbl = ConcreteFormFactory_BGSHeadPart_12_vftable;
    factory->~StaticFormFactory();
}
