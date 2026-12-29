// name: RegisterFormFactory_0x5C  // src: GUESS (confidence: low) (swaps global factory vtable around a call with 0x5c, returns IFormFactory vtable)
// Form-factory static init: swap global factory vtable around sub_1401e2e40(0x5c), return IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" char DAT_141856c18[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14209a2d8;
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40

#include "static_form_factory.h"

extern "C" void sub_14174b2c0() {
    StaticFormFactory<0x5c>* factory = (StaticFormFactory<0x5c>*)&g_ConcreteFormFactory_BGSPerk_92;
    factory->vtbl = ConcreteFormFactory_BGSPerk_92_vftable;
    factory->~StaticFormFactory();
}
