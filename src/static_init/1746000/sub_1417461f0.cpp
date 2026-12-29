// name: RegisterTESLevItemFormFactory  // src: GUESS (confidence: medium) (installs ConcreteFormFactory<TESLevItem> vtable, calls init with type 0x35, restores IFormFactory vt)
// sub_1417461f0: install ConcreteFormFactory<TESLevItem,53> vtable in global, call init(0x35), restore IFormFactory vtable and return it.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40
extern "C" char DAT_141812dd8[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207acf8;

#include "static_form_factory.h"

extern "C" void sub_1417461f0() {
    StaticFormFactory<0x35>* factory = (StaticFormFactory<0x35>*)&g_ConcreteFormFactory_TESLevItem_53;
    factory->vtbl = ConcreteFormFactory_TESLevItem_53_vftable;
    factory->~StaticFormFactory();
}
