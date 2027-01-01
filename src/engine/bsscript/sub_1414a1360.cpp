// name: BSTScatterTableBase<BSTScatterTableTraits<BSFixedString,unsigned int,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<BSFixedString>,BSTScatterTableScrapAllocator<BSTScatterTableEntry<BSFixedString,unsigned int,BSTScatterTableDefaultKVStorage> >,8> >::~BSTScatterTableBase<BSTScatterTableTraits<BSFixedString,unsigned int,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<BSFixedString>,BSTScatterTableScrapAllocator<BSTScatterTableEntry<BSFixedString,unsigned int,BSTScatterTableDefaultKVStorage> >,8> >  // src: GUESS (confidence: high) (releases the string key of each live slot, then frees the entries)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_a1ef0(void* key, void* value) throw(...);  // 1414a1ef0

typedef hash_map::ScrapTable<hash_map::StringKey, uint64_t> Map;

// body: MUDCRAB (unmapped/support/ScatterTable_9bff00.cpp)
extern "C" void sub_1414a1360(Map* map) noexcept {
    map->Clear<EmptyFunction_a1ef0>(true);
}
