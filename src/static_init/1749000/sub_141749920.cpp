// name: TESWorldSpace_InitFormFactory  // src: GUESS (confidence: medium) (swaps global factory vtable to TESWorldSpace ConcreteFormFactory, registers type 0x47, restores IFor)
// sub_141749920: swap off_14207BDC8 to ConcreteFormFactory<TESWorldSpace,71> vtable, call sub_1401e2e40(0x47), restore IFormFactory vtable and return it.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40
extern "C" void** DAT_14207bdc8;
extern "C" char DAT_14182b5a8[];
extern "C" char DAT_1417df350[];

#include "static_form_factory.h"

extern "C" void sub_141749920() {
    StaticFormFactory<0x47>* factory = (StaticFormFactory<0x47>*)&g_ConcreteFormFactory_TESWorldSpace_71;
    factory->vtbl = ConcreteFormFactory_TESWorldSpace_71_vftable;
    factory->~StaticFormFactory();
}
