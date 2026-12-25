// name: ConcreteObjectFormFactory<EffectSetting,18,67,2>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140149cd0: ConcreteFormFactory<EffectSetting,18> scalar deleting dtor (vptr set, base call, optional delete of 0x10 bytes)
#include "types/ConcreteObjectFormFactory.h"
#include "global_names.h"  // global names
struct Opaque_140149cd0_v3;
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1417e1080[];
extern "C" char DAT_1417df350[];

extern "C" void* sub_140149cd0(ConcreteObjectFormFactory* self, unsigned char flags) {
    Opaque_140149cd0_v3* result;
    try {
        result = (Opaque_140149cd0_v3*)((void*)self);
        *(void**)self = DAT_1417e1080;
        IFormFactory_UnregisterFormFactory(0x12);
        *(void**)result = (Opaque_140149cd0_v3*)(IFormFactory_vftable);
        if ((flags & 1) != 0)
            operator_delete_sized(result, 0x10);
        return result;
    } catch (...) {
        throw;
    }
}
