// name: RegisterTESObjectDOORFormFactory  // src: GUESS (confidence: medium) (static init sets factory slot to TESObjectDOOR vtable, calls registration with type 0x1d, restores i)
// Sets off_14207B120 to ConcreteFormFactory<TESObjectDOOR,29> vtable, calls sub_1401e2e40(0x1d), restores IFormFactory vtable and returns it.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40
extern "C" char DAT_141817a30[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207b120;

#include "static_form_factory.h"

extern "C" void sub_141747080() {
    StaticFormFactory<0x1d>* factory = (StaticFormFactory<0x1d>*)&g_ConcreteFormFactory_TESObjectDOOR_29;
    factory->vtbl = ConcreteFormFactory_TESObjectDOOR_29_vftable;
    factory->~StaticFormFactory();
}
