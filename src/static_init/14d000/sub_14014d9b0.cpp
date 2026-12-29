// name: ConcreteFormFactory<EnchantmentItem,21>::~ConcreteFormFactory  // src: GUESS (confidence: medium) (Sets vtable, calls base with type 0x15, then conditionally frees `this` 16 bytes on bit0; deleting-d)
// sub_14014d9b0: ConcreteFormFactory<EnchantmentItem,21> ctor; optional free(this,16) when bit0 of a2 set; returns this.
#include "types/ConcreteFormFactory.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_14014d9b0_self;

extern "C" char DAT_1417e1880[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
#include "form_factory_dtor.h"

extern "C" void* sub_14014d9b0(ConcreteFormFactory* concreteFormFactory, unsigned int flags) {
    Opaque_14014d9b0_self* self = (Opaque_14014d9b0_self*)((void*)concreteFormFactory);
    *(void**)self = (Opaque_14014d9b0_self*)((void*)ConcreteFormFactory_EnchantmentItem_21_vftable);
    ConcreteFactoryUnregister<0x15>();
    *(void**)self = (Opaque_14014d9b0_self*)((void*)IFormFactory_vftable);
    if (flags & 1)
        ConcreteFactoryFree(self);
    return self;
}
