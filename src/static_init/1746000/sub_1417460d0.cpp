// name: IFormFactory_InitStaticFactory  // src: GUESS (confidence: low) (swaps a factory vtable global around a registration call for type 0x2d, then returns the vtable)
#include "global_names.h"  // global names
extern "C" void* DAT_14207aca8;
extern "C" char DAT_1418121d8[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40

// Sets factory vtable global around sub_1401e2e40(0x2d); returns IFormFactory vtable.
#include "static_form_factory.h"

extern "C" void sub_1417460d0() {
    StaticFormFactory<0x2d>* factory = (StaticFormFactory<0x2d>*)&g_ConcreteFormFactory_TESKey_45;
    factory->vtbl = ConcreteFormFactory_TESKey_45_vftable;
    factory->~StaticFormFactory();
}
