// name: hkMapBase::findKey  // src: HAVOK_SDK (the map of int keys with 32-byte entries)
// sub_140c77f50: the slot of an int key in a hash map whose entries are 32 bytes long; one past the table if it is missing.
#include "havok_map_find.h"

namespace {
// src: SHAPE (the entry as the lookups use it: key, then a value of 24 bytes)
struct Struct_140c77f50_entry {
    int key;  // 00
    unsigned char _pad_4[0x1C];
};
static_assert(sizeof(Struct_140c77f50_entry) == 0x20, "Struct_140c77f50_entry layout");
}

extern "C" int sub_140c77f50(const clib::hkMapOf* map /* src: GUESS (high) */, int key /* src: HAVOK_SDK */) {
    return havok::FindKey<Struct_140c77f50_entry>(*map, key, havok::HashOfInt(key), -1);
}
