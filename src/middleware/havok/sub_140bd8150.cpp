// name: BSTScrapHashMap<Entry0x50>::~BSTScrapHashMap  // src: GUESS (confidence: medium) (destroys every used entry (0x50 bytes), frees the table and sets the counters to 0)
#include "hash_map.h"

extern "C" void EmptyFunction_da3a0(void* key, void* value) throw(...);  // 140bda3a0
extern "C" void TwoScrapArrays0x40_dtor(void* value);  // 140bd91d0

namespace {
// The value of the map. src: SHAPE (class not known)
struct Value {
    uint64_t unk00[8];
    __forceinline ~Value() { TwoScrapArrays0x40_dtor(this); }
};
}  // namespace

typedef hash_map::ScrapTable<hash_map::StringKey, Value> Map;

extern "C" void sub_140bd8150(Map* map) noexcept {
    map->Clear<EmptyFunction_da3a0>(true);
}
