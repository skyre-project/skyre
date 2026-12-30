// name: NiTLargeArray<NiPointer<NiObject>,NiTNewInterface<NiPointer<NiObject> > >::`scalar deleting destructor'  // src: FO4_PDB (NiTLargeArray<NiPointer<NiObject>,NiTNewInterface<NiPointer<NiObject> > >::`scalar deleting destructor', vtable sim 0.60)
// sub_140ee8ec0 -- scalar deleting destructor of an NiTLargeArray<T*/BSFixedString>: set vptr, destroy the
// element array (eh vector dtor iterator over 8-byte elements, then free the counted block), delete self (0x20).
#include "stream_small_array_alloc.h"

// Opaque_140ee8ec0_arr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee8ec0_arr;

namespace {
// Struct_140ee8ec0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ee8ec0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* elements;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee8ec0_self) == 0x10, "Struct_140ee8ec0_self layout");
}

extern "C" char vtbl_141a470a8[];
extern "C" void NiPointer_Release_9aef0(void** smartPtr);  // 14019aef0

extern "C" void* sub_140ee8ec0(Struct_140ee8ec0_self* self, int flags) {
    self->vtbl = vtbl_141a470a8;
    Opaque_140ee8ec0_arr* arr = (Opaque_140ee8ec0_arr*)self->elements;  // src: GUESS (medium) (element array pointer stored at +8)
    if (arr) {
        unsigned long long* blk = (unsigned long long*)arr - 1;  // src: GUESS (medium) (counted block header precedes elements)
        TC(CRT_EHVectorDestructorIterator(arr, 8, *blk, (void*)NiPointer_Release_9aef0));
        TC(operator_delete_array_sized(blk, 8 * *blk + 8));
    }
    if (flags & 1) TC(operator_delete_sized(self, 0x20));
    return self;
}
