// name: InitTESFactionFormFactory  // src: GUESS (confidence: medium) (swaps the global factory vtable to ConcreteFormFactory<TESFaction>, registers index 11, restores the)
// sub_14174b960: installs ConcreteFormFactory<TESFaction,11> vtable into global, registers idx 11, restores IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40
extern "C" void* DAT_14209c638;
extern "C" char DAT_14185bab0[];
extern "C" char DAT_1417df350[];

#include "static_form_factory.h"

extern "C" void sub_14174b960() {
    StaticFormFactory<0xB>* factory = (StaticFormFactory<0xB>*)&g_ConcreteFormFactory_TESFaction_11;
    factory->vtbl = ConcreteFormFactory_TESFaction_11_vftable;
    factory->~StaticFormFactory();
}
