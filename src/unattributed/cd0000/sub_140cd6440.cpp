// name: BucketHashTable::Insert  // src: GUESS (confidence: medium) (updates existing key or inserts into chained buckets via CRC32 hash, rehashes on empty table)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BucketHashTable_Rehash(void* map);  // 140cd6610

typedef hash_map::StaticTable<hash_map::StringKey, uint64_t, 8> Map;

extern "C" bool sub_140cd6440(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BucketHashTable_Rehash>(*key, *value);
}
