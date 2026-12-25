// name: hkMapBase<unsigned long long>::remove_Slot  // src: GUESS (confidence: medium) (remove with an iterator, for a map whose keys are their own hashes; sub_140abf7c0 finds the slot)
// Takes the entry at a slot out of the map.
#include "havok_map_remove.h"

namespace {
struct Value {
    unsigned long long unk00, unk08;
};
struct Entry {
    unsigned long long key;
    Value value;

    static __forceinline unsigned Hash(unsigned long long key) { return (unsigned)key; }
};
static_assert(sizeof(Entry) == 0x18, "map entry layout");
}

extern "C" void sub_140abf820(clib::hkMapOf* self, unsigned long long index) { havok::RemoveAt<Entry>(self, (unsigned)index, ~0ull); }
