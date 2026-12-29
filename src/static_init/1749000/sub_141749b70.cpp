// name: BGSColorForm::InitFormFactory  // src: GUESS (confidence: medium) (swaps the global factory vtable to BGSColorForm's, calls registration with type 0x85, restores the d)
// sub_141749b70: form-factory init; sets off_14207BF30 to BGSColorForm(133) factory vtable, calls sub_1401e2e40(0x85), resets to IFormFactory vtable and returns it.
#include "global_names.h"  // global names
extern "C" char DAT_14182db20[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207bf30;
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40

#include "static_form_factory.h"

extern "C" void sub_141749b70() {
    StaticFormFactory<0x85>* factory = (StaticFormFactory<0x85>*)&g_ConcreteFormFactory_BGSColorForm_133;
    factory->vtbl = ConcreteFormFactory_BGSColorForm_133_vftable;
    factory->~StaticFormFactory();
}
