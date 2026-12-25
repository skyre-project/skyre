// name: hkMapBase::remove  // src: HAVOK_SDK (the iterator form; sub_140c78960 removes a key with it)
// sub_140c789a0: takes the entry at a slot out of one of hkTempDetectAllocator's hash maps (pointer keys, int values) and moves the
// entries after it back so that every key can still be found (havok_map_remove.h).
#include "havok_map_remove.h"

namespace {
struct Struct_140c789a0_entry {
    unsigned long long key;             // 00  ~0ull: empty
    int value;                          // 08
    int pad0C;                          // 0C
    static __forceinline unsigned int Hash(unsigned long long key) { return havok::HashOfPointer(key); }
};
static_assert(sizeof(Struct_140c789a0_entry) == 0x10, "Struct_140c789a0_entry layout");
}

extern "C" void sub_140c789a0(clib::hkMapOf* self /* src: GUESS (high) */, unsigned int iterator /* src: GUESS (high) */) {
    havok::RemoveAt<Struct_140c789a0_entry, unsigned long long>(self, iterator, (unsigned long long)~0ull);
}
