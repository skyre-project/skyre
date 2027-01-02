// name: BSTScatterTable<BSFixedString, Value14>::insert  // src: GUESS (confidence: medium) (0x28-byte entries {BSFixedString key; 0x14-byte value; next}, hash sub_140ce25f0 on the pooled pointer, grow sub_140bdab80; only caller sub_140bd1690)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Grow_dab80(void* map);  // 140bdab80

typedef hash_map::HeapTable<hash_map::StringKey, hash_map::Bytes<20>> Map;

extern "C" bool sub_140bd5e60(Map* map /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const hash_map::Bytes<20>* value /* src: GUESS (high) */) {
    return map->SetAt<BSScatterTable_Grow_dab80>(*key, *value);
}
