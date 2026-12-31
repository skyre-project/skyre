// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, replaces matching chain node or takes a free slot, grows via Rehash when empty)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void HashTable_Rehash_d7860(void* map);  // 1407d7860

typedef hash_map::StaticTable<hash_map::StringKey, uint64_t, 256> Map;

extern "C" bool sub_1407cfae0(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<HashTable_Rehash_d7860>(*key, *value);
}
