// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (walks capacity entries, unlinks in-use chain nodes, zeroes count/buffer/free fields; no buffer free)
#include "hash_map.h"

extern "C" void EmptyFunction_c8490(void* key, void* value) throw(...);  // 1407c8490

extern "C" void sub_1407c80b0(hash_map::StaticTable<hash_map::StringKey, uint64_t, 256>* map) noexcept { map->Clear<EmptyFunction_c8490>(true); }
