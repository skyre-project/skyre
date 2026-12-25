// name: hkbNode::~hkbNode  // src: GUESS (confidence: high) (the destructors of the hkbNode classes end in it: destroys the name, releases the variable bindings and sets the hkBaseObject vtable)
// sub_140ad1a70 -- hkArray-style container teardown ("clear and release") for an object with
// vftable 141820b98: zero the size (+0x20); if the capacity-and-flags word (+0x24) is non-negative
// (storage is heap-owned) free the buffer (+0x18) through the global allocator DAT_1420bce08
// (vf+0x20(alloc, ptr, bytes = (cap & 0x3fffffff) << 4)); null the buffer, mark capacity 0x80000000
// (don't-free); release the owned sub-object at +0x10 via sub_140aa2770 and null it; reset the
// vftable pointer to 141820b98.
#include "global_names.h"  // global names
extern "C" void** DAT_1420bce08;  // allocator object (first qword = vtable)
extern "C" void hkReferencedObject_RemoveReference(void*);  // 140aa2770
extern "C" char vtbl_141820b98[];

struct Obj {
    void* vt;  // +0
    void* f08;
    void* owned;                        // +0x10
    void* data;                         // +0x18
    int size;                           // +0x20
    unsigned capFlags;                  // +0x24
};

extern "C" void sub_140ad1a70(Obj* self) {
    self->size = 0;
    if ((int)self->capFlags >= 0) {
        typedef void (*DeallocFn)(void*, void*, int);
        ((DeallocFn)((void**)hkContainerHeapAllocator_s_alloc)[0x20 / 8])(&hkContainerHeapAllocator_s_alloc, self->data,
                                                                          (self->capFlags & 0x3fffffff) << 4);
    }
    self->data = 0;
    self->capFlags = 0x80000000;
    if (self->owned) hkReferencedObject_RemoveReference(self->owned);
    self->owned = 0;
    self->vt = vtbl_141820b98;
}
