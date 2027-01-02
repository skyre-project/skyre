// name: BSTScrapHashMap<Entry0x18>::~BSTScrapHashMap_140c43610  // src: GUESS (confidence: medium) (destroys every used entry (0x18 bytes), frees the table and sets the counters to 0)
#include "hash_map.h"

extern "C" void EmptyFunction_449f0(void* key, void* value) throw(...);  // 140c449f0

typedef hash_map::ScrapTable<uint64_t, uint64_t> Map;

extern "C" void sub_140c43610(Map* map) noexcept {
    map->Clear<EmptyFunction_449f0>(true);
}
