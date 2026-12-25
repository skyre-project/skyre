// name: hkMapBase::remove  // src: HAVOK_SDK (the iterator form; sub_140c78ab0 and hkTempDetectAllocator::bufRealloc remove a key with it)
// sub_140c78af0: takes the entry at a slot out of one of hkTempDetectAllocator's hash maps (pointer keys, 0x10-byte values: the allocations) and moves the
// entries after it back so that every key can still be found (havok_map_remove.h).
#include "havok_map_remove.h"

namespace {
struct Struct_140c78af0_entry {
    unsigned long long key;  // 00  ~0ull: empty
    struct {
        unsigned long long q[2];
    } value;  // 08
    static __forceinline unsigned int Hash(unsigned long long key) { return havok::HashOfPointer(key); }
};
static_assert(sizeof(Struct_140c78af0_entry) == 0x18, "Struct_140c78af0_entry layout");
}

extern "C" void sub_140c78af0(clib::hkMapOf* self /* src: GUESS (high) */, unsigned int iterator /* src: GUESS (high) */) {
    havok::RemoveAt<Struct_140c78af0_entry, unsigned long long>(self, iterator, (unsigned long long)~0ull);
}
