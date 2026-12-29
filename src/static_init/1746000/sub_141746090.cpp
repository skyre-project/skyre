// name: TESGrass::RegisterFormFactory  // src: GUESS (confidence: medium) (swaps in ConcreteFormFactory<TESGrass,37> vtable, calls registrar with 0x25, restores IFormFactory v)
// sub_141746090: set off_14207AC98 to ConcreteFormFactory<TESGrass,37> vtable, call sub_1401e2e40(0x25), reset to IFormFactory vtable and return it.
#include "global_names.h"  // global names
extern "C" char DAT_141811c08[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207ac98;
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40

#include "static_form_factory.h"

extern "C" void sub_141746090() {
    StaticFormFactory<0x25>* factory = (StaticFormFactory<0x25>*)&g_ConcreteFormFactory_TESGrass_37;
    factory->vtbl = ConcreteFormFactory_TESGrass_37_vftable;
    factory->~StaticFormFactory();
}
