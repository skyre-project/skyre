// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (iterates 0x18-byte entries at self+0x618, destroys live values at entry+0x10, zeroes count and point)
#include "hash_map.h"

extern "C" void EmptyFunction_e2090(void* key, void* value) throw(...);  // 1404e2090

extern "C" void sub_1404e1f50(hash_map::StaticTable<uint64_t, uint64_t, 64>* map) noexcept { map->Clear<EmptyFunction_e2090>(true); }
