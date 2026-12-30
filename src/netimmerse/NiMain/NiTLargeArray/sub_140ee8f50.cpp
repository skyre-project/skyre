// name: NiTLargeArray<BSFixedString,NiTNewInterface<BSFixedString> >::`scalar deleting destructor'  // src: FO4_PDB (NiTLargeArray<BSFixedString,NiTNewInterface<BSFixedString> >::`scalar deleting destructor', vtable sim 0.60)
// sub_140ee8f50 -- scalar deleting destructor of an NiTLargeArray<T*/BSFixedString>: set vptr, destroy the
// element array (eh vector dtor iterator over 8-byte elements, then free the counted block), delete self (0x20).
#include "stream_small_array_alloc.h"

// Opaque_140ee8f50_arr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee8f50_arr;

namespace {
// Struct_140ee8f50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ee8f50_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* strings;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee8f50_self) == 0x10, "Struct_140ee8f50_self layout");
}

extern "C" char vtbl_141a470e8[];
extern "C" void BSFixedString_Release(void*);  // 140eb1100

extern "C" void* sub_140ee8f50(Struct_140ee8f50_self* self, int flags /* src: GUESS (medium) bit 0 = scalar delete */) {
    self->vtbl = vtbl_141a470e8;
    Opaque_140ee8f50_arr* arr = (Opaque_140ee8f50_arr*)self->strings;  // src: GUESS (medium) element array pointer
    if (arr) {
        unsigned long long* blk = (unsigned long long*)arr - 1;  // src: GUESS (medium) counted block header holds element count
        TC(CRT_EHVectorDestructorIterator(arr, 8, *blk, (void*)BSFixedString_Release));
        TC(operator_delete_array_sized(blk, 8 * *blk + 8));
    }
    if (flags & 1) TC(operator_delete_sized(self, 0x20));
    return self;
}
