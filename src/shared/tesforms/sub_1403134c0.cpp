// name: BSTArray_FindPtrIndex  // src: GUESS (confidence: medium) (linear scan of pointer array at *self, count at +0x10, returns index or -1)
// sub_1403134c0 -- linear search of a pointer array (data at *self, count at self+0x10) for
// *key; returns the index of the first match or 0xffffffff.

namespace {
// Struct_1403134c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403134c0_self {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403134c0_self) == 0x14, "Struct_1403134c0_self layout");
}
extern "C" unsigned sub_1403134c0(Struct_1403134c0_self* self /* src: GUESS (medium) */, void** key /* src: GUESS (high) */) {
    unsigned idx = 0xffffffffu;  // src: GUESS (high) -- sentinel returned when no match is found
    for (unsigned i = 0; i < self->count && idx == 0xffffffffu; ++i) {  // src: GUESS (medium) -- loop index
        if (((void**)(*(char**)self))[(unsigned long long)i] == *key) idx = i;
    }
    return idx;
}
