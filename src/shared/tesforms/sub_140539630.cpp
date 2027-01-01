// name: BGSStoryManagerQuestNode::ClearEntryArray  // src: GUESS (confidence: medium) (releases live 0x18-byte entries, frees the array via MemoryManager::Deallocate, and is called from t)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_399f0(void* key, void* value) throw(...);  // 1405399f0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_140539630(Map* map) noexcept {
    map->Clear<EmptyFunction_399f0>(true);
}
