// name: BSTScrapHashMap<Entry0xA8>::~BSTScrapHashMap  // src: GUESS (confidence: medium) (destroys every used entry (0xA8 bytes), frees the table and sets the counters to 0)
#include "hash_map.h"

extern "C" void EmptyFunction_da3d0(void* key, void* value) throw(...);  // 140bda3d0

extern "C" void sub_140bd8370(hash_map::ScrapTable<hash_map::StringKey, hash_map::Bytes<0x98>>* map) noexcept { map->Clear<EmptyFunction_da3d0>(true); }
