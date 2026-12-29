// name: RegisterFormFactoryType22  // src: GUESS (confidence: low) (swaps global factory vtable around sub_1401e2e400x22, returns IFormFactory vtable, static-init shape)
// sub_141747150: swap form-factory vtable global around sub_1401e2e40(0x22); returns IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40
extern "C" char DAT_141818cd0[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207b140;

#include "static_form_factory.h"

extern "C" void sub_141747150() {
    StaticFormFactory<0x22>* factory = (StaticFormFactory<0x22>*)&g_ConcreteFormFactory_TESObjectSTAT_34;
    factory->vtbl = ConcreteFormFactory_TESObjectSTAT_34_vftable;
    factory->~StaticFormFactory();
}
