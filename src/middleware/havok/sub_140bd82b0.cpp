// name: BSTScrapHashMap<Entry0x28>::~BSTScrapHashMap_140bd82b0  // src: GUESS (confidence: medium) (destroys every used entry (0x28 bytes), frees the table and sets the counters to 0)
#include "hash_map.h"

extern "C" void EmptyFunction_da3c0(void* key, void* value) throw(...);  // 140bda3c0
extern "C" void BSFixedString_Release(void* value);  // 140eb1100

namespace {
// The value of the map. src: SHAPE (class not known)
struct Value {
    uint64_t unk00[3];
    __forceinline ~Value() { BSFixedString_Release(this); }
};
}  // namespace

typedef hash_map::ScrapTable<hash_map::StringKey, Value> Map;

extern "C" void sub_140bd82b0(Map* map) noexcept {
    map->Clear<EmptyFunction_da3c0>(true);
}
