// name: `anonymous namespace'::FindFormTypeHelper::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IFormFactory::IFactoryVisitor; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_14034c640: IFactoryVisitor scalar deleting dtor (sets vptr; if (flags&1) sized free(this,0x18)).
#include "types/FindFormTypeHelper.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417f9f68[];

extern "C" FindFormTypeHelper* sub_14034c640(FindFormTypeHelper* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *(void**)self = IFormFactory_IFactoryVisitor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
