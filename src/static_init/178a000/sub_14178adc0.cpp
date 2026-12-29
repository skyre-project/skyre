// name: IFormFactory::RegisterFactoryForType0x5F  // src: GUESS (confidence: low) (swaps global factory vtable around sub_1401e2e400x5f, returns IFormFactory vtable)
// sub_14178adc0: swaps the global form-factory vtable pointer around sub_1401e2e40(0x5f) and returns the IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40
extern "C" void* DAT_1420b0e98;
extern "C" char DAT_1418c22a8[];
extern "C" char DAT_1417df350[];

#include "static_form_factory.h"

extern "C" void sub_14178adc0() {
    StaticFormFactory<0x5f>* factory = (StaticFormFactory<0x5f>*)&g_ActorValueFormFactory;
    factory->vtbl = ActorValueFormFactory_vftable;
    factory->~StaticFormFactory();
}
