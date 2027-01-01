// name: BSTScrapHashMap<Entry0x28>::~BSTScrapHashMap_140bd82b0  // src: GUESS (confidence: medium) (destroys every used entry (0x28 bytes), frees the table and sets the counters to 0)
#include "hash_map.h"

extern "C" void EmptyFunction_da3c0(void* key, void* value) throw(...);  // 140bda3c0

extern "C" void sub_140bd82b0(hash_map::ScrapTable<hash_map::StringKey, hash_map::Two<hash_map::StringKey, hash_map::Bytes<0x10>>>* map) noexcept { map->Clear<EmptyFunction_da3c0>(true); }
