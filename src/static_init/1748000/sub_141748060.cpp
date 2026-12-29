// name: RegisterTESClimateFactory  // src: GUESS (confidence: medium) (sets the factory vtable slot, registers form type 0x37 via sub_1401e2e40, then restores the IFormFac)
// sub_141748060: set off_14207B7B0 to ConcreteFormFactory<TESClimate,55> vtbl, register idx 0x37, restore IFormFactory vtbl and return it.
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40
extern "C" void* DAT_14207b7b0;
extern "C" char DAT_14181ee58[];
extern "C" char DAT_1417df350[];

#include "static_form_factory.h"

extern "C" void sub_141748060() {
    StaticFormFactory<0x37>* factory = (StaticFormFactory<0x37>*)&g_ConcreteFormFactory_TESClimate_55;
    factory->vtbl = ConcreteFormFactory_TESClimate_55_vftable;
    factory->~StaticFormFactory();
}
