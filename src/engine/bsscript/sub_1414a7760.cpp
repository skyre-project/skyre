// name: UserFlagTable::InsertOrAssign  // src: GUESS (confidence: high) (named caller InsertOrAssign; overwrites existing key value, else inserts into scatter table, grows o)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void UserFlagTable_Grow(void* map);  // 1414a8780

typedef hash_map::ScrapTable<hash_map::StringKey, uint8_t> Map;

extern "C" bool sub_1414a7760(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint8_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<UserFlagTable_Grow>(*key, *value);
}
