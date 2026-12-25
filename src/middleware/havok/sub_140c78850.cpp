// name: hkMapBase::remove  // src: HAVOK_SDK (the iterator form; sub_140c78810 removes a key with it)
// sub_140c78850: takes the entry at a slot out of one of hkTempDetectAllocator's hash maps (int keys, 0x18-byte values) and moves the
// entries after it back so that every key can still be found (havok_map_remove.h).
#include "havok_map_remove.h"

namespace {
struct Struct_140c78850_entry {
    int key;                            // 00  -1: empty
    int pad04;                          // 04
    struct {
        unsigned long long q[3];
    } value;  // 08
    static __forceinline unsigned int Hash(int key) { return havok::HashOfInt(key); }
};
static_assert(sizeof(Struct_140c78850_entry) == 0x20, "Struct_140c78850_entry layout");
}

extern "C" void sub_140c78850(clib::hkMapOf* self /* src: GUESS (high) */, unsigned int iterator /* src: GUESS (high) */) {
    havok::RemoveAt<Struct_140c78850_entry, int>(self, iterator, (int)-1);
}
