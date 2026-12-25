// name: hkMapBase<int, ...>::resizeTable  // src: GUESS (confidence: high) (the same as the other hkMapBase::resizeTable functions, with values of 0x18 bytes)
// Gives the map a table with at least `wantedSlots` slots and puts what it holds into it again.
#include "havok_map_rebuild.h"

namespace {
struct Value {
    unsigned long long words[3];
};
struct Entry {
    int key;                            // 00
    unsigned int pad04;                 // 04
    Value value;                        // 08
};
static_assert(sizeof(Entry) == 0x20 && offsetof(Entry, value) == 8, "Entry layout");
using Map = havok::HandleMap<Entry>;
}  // namespace
extern "C" void hkMapBase_insert_78550(Map* map, hkMemoryAllocator* allocator, int key, const Value* value);  // 140c78550: insert

extern "C" void sub_140c78d10(Map* self, hkMemoryAllocator* allocator, int wantedSlots) {
    havok::RebuildTable(self, allocator, wantedSlots, [=](int key, Value value) { hkMapBase_insert_78550(self, allocator, key, &value); });
}
