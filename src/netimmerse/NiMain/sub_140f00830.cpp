// name: BSTScatterTableBase<BSTScatterTableTraits<BSFixedString,NiAVObject *,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<BSFixedString>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<BSFixedString,NiAVObject *,BSTScatterTableDefaultKVStorage> >,8> >::~BSTScatterTableBase  // src: GUESS (confidence: medium) (releases string keys of live slots and frees the table when the palette and the bone map die)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_00b30(void* key, void* value) throw(...);  // 140f00b30

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_140f00830(Map* map) noexcept {
    map->Clear<EmptyFunction_00b30>(true);
}
