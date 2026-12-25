// name: ConcreteObjectFormFactory<BGSDualCastData,129,95,2>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// Scalar deleting dtor for ConcreteFormFactory<BGSDualCastData,129>: vptr fixups, base dtor sub_1401e2e40(0x81), optional free (size 0x10).
#include "types/ConcreteObjectFormFactory.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417dfad8[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void** sub_140146bc0(ConcreteObjectFormFactory* self, char flags) {
    void** result = (void**)self;
    *((void**)self) = (void*)DAT_1417dfad8;
    IFormFactory_UnregisterFormFactory((unsigned char)0x81);
    *result = (void*)IFormFactory_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized((void*)result, 0x10u);
    return result;
}
