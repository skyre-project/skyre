// name: InitStaticFormFactoryVtable  // src: GUESS (confidence: low) (writes global vptr to a temporary vtable, calls sub_1401e2e4050, then restores the IFormFactory vtab)
// Sets the global form-factory vptr around sub_1401e2e40(50) and returns the IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" char DAT_14180e518[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207a8a8;
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40

#include "static_form_factory.h"

extern "C" void sub_141745c50() {
    StaticFormFactory<0x32>* factory = (StaticFormFactory<0x32>*)&g_ConcreteFormFactory_BGSProjectile_50;
    factory->vtbl = ConcreteFormFactory_BGSProjectile_50_vftable;
    factory->~StaticFormFactory();
}
