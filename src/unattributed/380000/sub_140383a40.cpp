// name: BShkbHkxDB::ProjectDBData::ReleaseEntryArray  // src: GUESS (confidence: medium) (called from ProjectDBData destructor; releases each 16-byte entry, frees the block via MemoryManager)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_84ee0(void* key, void* value) throw(...);  // 140384ee0

typedef hash_map::HeapTable<hash_map::StringKey, hash_map::Nothing> Map;

extern "C" void sub_140383a40(Map* map) noexcept {
    map->Clear<EmptyFunction_84ee0>(true);
}
