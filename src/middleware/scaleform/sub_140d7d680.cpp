// name: GMemoryHeap_HeapLimitHandler::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets the base vtable 141a2dc10 and frees 8 bytes with bit 0 of the flags)
// sub_140d7d680: scalar deleting destructor for a 8-byte object (vtable store, optional sized free)
#include "types/GVClass_141a2dc10.h"
#include "global_names.h"
extern "C" char DAT_141a2dc10[];
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_140d7d680(GVClass_141a2dc10* self /* src: EXE (the objects of vtable 141a2dc10 this stores) */, char flags /* src: GUESS (medium) */) {
    self->__vftable = GMemoryHeap_LimitHandler_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(self, 8);
    return self;
}
