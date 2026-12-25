// name: hkMapBase::getNext  // src: HAVOK_SDK (hkMapBase::getNext: the iterator is the slot number; hkDefaultMemoryTracker::getTypeDefinitions, sub_140abea30, walks the type map with getIterator / isValid / getNext / getValue)
// sub_140abf440: the next slot of a hash map that holds an entry (its key is not -1), or one past the last slot.
#include "types/_hk.h"

namespace {
// An entry of this map: a 64-bit key and 16 bytes of value.
struct Struct_140abf440_entry {
    long long key;                      // 00  -1: the slot is empty
    unsigned char value[0x10];          // 08
};
static_assert(sizeof(Struct_140abf440_entry) == 0x18, "Struct_140abf440_entry layout");

struct Struct_140abf440_iterator;  // src: HAVOK_SDK (hkMapBase::Iterator: a slot number in a pointer)

const long long kEmptyKey = -1;
}

extern "C" Struct_140abf440_iterator* sub_140abf440(const clib::hkMapOf* self /* src: GUESS (high) */, Struct_140abf440_iterator* iterator /* src: GUESS (high) */) {
    const Struct_140abf440_entry* entries = (const Struct_140abf440_entry*)self->elem;
    int slot = (int)(long long)iterator + 1;
    while (slot <= self->hashMod && entries[slot].key == kEmptyKey)
        ++slot;
    return (Struct_140abf440_iterator*)(long long)slot;
}
