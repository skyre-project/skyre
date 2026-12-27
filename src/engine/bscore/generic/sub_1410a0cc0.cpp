// name: `anonymous namespace'::bhkLifoAllocator::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of hkMemoryAllocator; 10 of 10 other sourced functions in this slot have the name)
// sub_1410a0cc0: bhkLifoAllocator ctor; optional sized free when (a2 & 5) == 5; returns this.
#include "types/_A0x3dffdcb0__bhkLifoAllocator.h"
#include "global_names.h"  // global names
extern "C" void hkMemoryAllocator_dtor_aa700(void* a);  // 140aaa700
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" char DAT_141a8aba0[];

extern "C" _A0x3dffdcb0__bhkLifoAllocator* sub_1410a0cc0(_A0x3dffdcb0__bhkLifoAllocator* self /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */) {
    *((void**)self) = bhkLifoAllocator_vftable;
    hkMemoryAllocator_dtor_aa700(self);  // src: GUESS (low)
    // deleting-dtor path: free the 8-byte object when both low flag bits are set
    if ((flags & 5) == 5)
        crt_global_delete(self, 8);
    return self;  // src: GUESS (low)
}
