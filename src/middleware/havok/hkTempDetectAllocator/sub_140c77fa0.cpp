// name: hkMapBase::findKey  // src: HAVOK_SDK (the map of pointer keys with 16-byte entries)
// sub_140c77fa0: the slot of a pointer key in a hash map of key and value; one past the table if it is missing.
#include "havok_map_find.h"

namespace {
// src: SHAPE (key and value, as the lookups use them)
struct Struct_140c77fa0_entry {
    unsigned long long key;             // 00
    unsigned long long value;           // 08
};
static_assert(sizeof(Struct_140c77fa0_entry) == 0x10, "Struct_140c77fa0_entry layout");
}

extern "C" int sub_140c77fa0(const clib::hkMapOf* map /* src: GUESS (high) */, unsigned long long key /* src: HAVOK_SDK */) {
    return havok::FindKey<Struct_140c77fa0_entry>(*map, key, havok::HashOfPointer(key), ~0ull);
}
