// name: InitTESObjectARMAFormFactory  // src: GUESS (confidence: medium) (swaps the form factory global to the ARMA concrete factory vtable, calls registration with type 0x66)
// sub_1417467b0: set factory global to ConcreteFormFactory<TESObjectARMA,102> vtable, call sub_1401e2e40(0x66), reset to IFormFactory vtable and return it.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40
extern "C" void* DAT_14207af48;
extern "C" char DAT_141815a40[];
extern "C" char DAT_1417df350[];

#include "static_form_factory.h"

extern "C" void sub_1417467b0() {
    StaticFormFactory<0x66>* factory = (StaticFormFactory<0x66>*)&g_ConcreteFormFactory_TESObjectARMA_102;
    factory->vtbl = ConcreteFormFactory_TESObjectARMA_102_vftable;
    factory->~StaticFormFactory();
}
