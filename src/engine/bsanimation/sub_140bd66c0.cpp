// name: UserFlagTable::InsertOrAssign  // src: GUESS (confidence: medium) (scatter-table insert-or-assign keyed by BSFixedString)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Resize_db700(void* map);  // 140bdb700

typedef hash_map::ScrapTable<hash_map::StringKey, uint8_t> Map;

extern "C" bool sub_140bd66c0(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint8_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSScatterTable_Resize_db700>(*key, *value);
}
