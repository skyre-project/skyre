// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (walks capacity entries, unlinks used ones, zeroes count and buffer pointer at +0x1818)
#include "hash_map.h"

extern "C" void EmptyFunction_4d3c0(void* key, void* value) throw(...);  // 14044d3c0

extern "C" void sub_14044d210(hash_map::StaticTable<hash_map::StringKey, uint64_t, 256>* map) noexcept { map->Clear<EmptyFunction_4d3c0>(true); }
