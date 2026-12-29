// name: RegisterFormFactoryType_4D  // src: GUESS (confidence: low) (swaps factory vtable global, calls registrar with 0x4d, restores, returns vtable)
// sub_14174c670: swap factory vtable global around call to sub_1401e2e40(0x4d); returns IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40
extern "C" char DAT_14185fc38[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14209cc70;

#include "static_form_factory.h"

extern "C" void sub_14174c670() {
    StaticFormFactory<0x4d>* factory = (StaticFormFactory<0x4d>*)&g_ConcreteFormFactory_TESQuest_77;
    factory->vtbl = ConcreteFormFactory_TESQuest_77_vftable;
    factory->~StaticFormFactory();
}
