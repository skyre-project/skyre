// name: BSTScatterTable<BSFixedString,BSFixedString>::~BSTScatterTable  // src: GUESS (confidence: medium) (thin wrapper calling the table destructor, which frees entries via MemoryManager::Deallocate; caller)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void sub_14062f280(void* key, void* value) throw(...);

typedef hash_map::HeapTable<hash_map::StringKey, hash_map::StringKey> Map;

extern "C" void sub_14062c000(Map* map) noexcept {
    map->Clear<sub_14062f280>(true);
}
