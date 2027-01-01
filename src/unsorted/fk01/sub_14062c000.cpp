// name: BSTScatterTable<BSFixedString,BSFixedString>::~BSTScatterTable  // src: GUESS (confidence: medium) (thin wrapper calling the table destructor, which frees entries via MemoryManager::Deallocate; caller)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_2f280(void* key, void* value) throw(...);  // 14062f280

typedef hash_map::HeapTable<hash_map::StringKey, hash_map::StringKey> Map;

extern "C" void sub_14062c000(Map* map) noexcept {
    map->Clear<EmptyFunction_2f280>(true);
}
