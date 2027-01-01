// name: BSTScrapHashMap<Entry0x18>::~BSTScrapHashMap  // src: GUESS (confidence: medium) (destroys every used entry (0x18 bytes), frees the table and sets the counters to 0)
#include "hash_map.h"

extern "C" void EmptyFunction_da3f0(void* key, void* value) throw(...);  // 140bda3f0

extern "C" void sub_140bd84b0(hash_map::ScrapTable<hash_map::StringKey, uint64_t>* map) noexcept { map->Clear<EmptyFunction_da3f0>(true); }
