// name: RegisterFormFactory_0x15  // src: GUESS (confidence: low) (swaps the factory vtable global around a call with fixed id 0x15, returns the IFormFactory vtable)
// Sets the form-factory vtable global around a call to sub_1401e2e40(0x15) and returns the IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40
extern "C" void* DAT_142076660;
extern "C" char DAT_1417e1880[];
extern "C" char DAT_1417df350[];

#include "static_form_factory.h"

extern "C" void sub_14173c7d0() {
    StaticFormFactory<0x15>* factory = (StaticFormFactory<0x15>*)&g_ConcreteFormFactory_EnchantmentItem_21;
    factory->vtbl = ConcreteFormFactory_EnchantmentItem_21_vftable;
    factory->~StaticFormFactory();
}
