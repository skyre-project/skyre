// name: RegisterBGSImpactDataSetFactory  // src: GUESS (confidence: medium) (temporarily swaps factory vtable global to BGSImpactDataSet, calls registrar with 0x65, restores IFo)
// sub_141749d50: set off_14207E250 to BGSImpactDataSet factory vtable, call sub_1401e2e40(0x65), restore to IFormFactory vtable, return it.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40
extern "C" void* DAT_14207e250;
extern "C" char DAT_1418315b0[];
extern "C" char DAT_1417df350[];

#include "static_form_factory.h"

extern "C" void sub_141749d50() {
    StaticFormFactory<0x65>* factory = (StaticFormFactory<0x65>*)&g_ConcreteFormFactory_BGSImpactDataSet_101;
    factory->vtbl = ConcreteFormFactory_BGSImpactDataSet_101_vftable;
    factory->~StaticFormFactory();
}
