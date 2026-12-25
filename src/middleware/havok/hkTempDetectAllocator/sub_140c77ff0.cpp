// name: hkMapBase::findKey  // src: HAVOK_SDK (the map of pointer keys with 24-byte entries)
// sub_140c77ff0: the slot of a pointer key in a hash map whose entries are 24 bytes long; one past the table if it is missing.
#include "havok_map_find.h"

namespace {
// src: SHAPE (the entry as the lookups use it: key, then a value of 16 bytes)
struct Struct_140c77ff0_entry {
    unsigned long long key;  // 00
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140c77ff0_entry) == 0x18, "Struct_140c77ff0_entry layout");
}

extern "C" int sub_140c77ff0(const clib::hkMapOf* map /* src: GUESS (high) */, unsigned long long key /* src: HAVOK_SDK */) {
    return havok::FindKey<Struct_140c77ff0_entry>(*map, key, havok::HashOfPointer(key), ~0ull);
}
