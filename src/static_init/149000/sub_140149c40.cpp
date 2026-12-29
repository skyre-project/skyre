// name: ConcreteFormFactory<EffectSetting,18>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// ConcreteFormFactory<EffectSetting,18> ctor with optional scalar-delete (size 0x10).
#include "types/ConcreteFormFactory.h"
#include "global_names.h"  // global names
struct Opaque_140149c40_v;
extern "C" char DAT_1417e1080[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
#include "form_factory_dtor.h"

extern "C" void* sub_140149c40(ConcreteFormFactory* self, unsigned int flags /* src: GUESS (medium) */) {
    Opaque_140149c40_v* v = (Opaque_140149c40_v*)((void*)self);
    *(void**)self = (void*)ConcreteFormFactory_EffectSetting_18_vftable;
    ConcreteFactoryUnregister<0x12>();
    *(void**)v = (Opaque_140149c40_v*)((void*)IFormFactory_vftable);
    if (flags & 1)
        ConcreteFactoryFree(v);
    return v;
}
