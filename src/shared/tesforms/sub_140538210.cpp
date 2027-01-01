// name: BSTHashMap_Find64  // src: GUESS (confidence: low) (hashes a 64-bit key, walks a bucket chain comparing keys, returns the dword value or 0)
// sub_140538210: hash-table lookup by 64-bit key; returns value dword at node+8, or 0 if not found.
#include "types/_nested.h"
#include "hash_map.h"


namespace {
// Struct_140538210_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140538210_self {
    unsigned char _pad_0[0x60];         // 00
    clib::BSTScatterTable map;          // 60
};
static_assert(sizeof(Struct_140538210_self) == 0x90, "Struct_140538210_self layout");
}

extern "C" unsigned sub_140538210(Struct_140538210_self* self /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (high) */) {
    unsigned result = 0;  // src: GUESS (high) (returned when key is absent)
    hash_map::TableOf<uint64_t, unsigned>(self->map).GetAt(key, result);
    return result;
}
