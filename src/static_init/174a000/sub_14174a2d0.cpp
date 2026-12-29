// name: StaticInit_RegisterBGSTextureSetFactory  // src: GUESS (confidence: medium) (swaps factory vtable, calls registration with idx 7, restores IFormFactory vtable)
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40
extern "C" char DAT_141835d60[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207e410;
// Static-init thunk: set factory vtable, register BGSTextureSet form factory (idx 7), reset to IFormFactory vtable.
#include "static_form_factory.h"

extern "C" void sub_14174a2d0() {
    StaticFormFactory<7>* factory = (StaticFormFactory<7>*)&g_ConcreteFormFactory_BGSTextureSet_7;
    factory->vtbl = ConcreteFormFactory_BGSTextureSet_7_vftable;
    factory->~StaticFormFactory();
}
