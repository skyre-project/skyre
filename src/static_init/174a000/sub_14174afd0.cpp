// name: InitFormFactoryVtable_5D  // src: GUESS (confidence: low) (swaps global vtable, calls sub_1401e2e400x5d, restores vtable, returns IFormFactory vtable)
// Form factory init thunk: set factory global vtable, call sub_1401e2e40(0x5d), reset vtable, return IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40
extern "C" char DAT_141853270[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_1420992c0;

#include "static_form_factory.h"

extern "C" void sub_14174afd0() {
    StaticFormFactory<0x5d>* factory = (StaticFormFactory<0x5d>*)&g_ConcreteFormFactory_BGSBodyPartData_93;
    factory->vtbl = ConcreteFormFactory_BGSBodyPartData_93_vftable;
    factory->~StaticFormFactory();
}
