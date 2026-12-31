// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (u64 key/value insert-or-assign on a scatter table, hashes key, chains or evicts, grows on full)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Resize_71460(void* map);  // 140771460

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" bool sub_140766310(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSScatterTable_Resize_71460>(*key, *value);
}
