// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (releases each 0x18-byte entry with a fixed-string key, frees the buffer, resets count and capacity)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_ddf70(void* key, void* value) throw(...);  // 140bddf70
extern "C" void BSTArrayHolder_Release(void* object) throw(...);  // 140bde200

namespace {
// src: SHAPE (class not known)
struct Value {
    void* object;
    __forceinline ~Value() { BSTArrayHolder_Release(object); }
};
}  // namespace

typedef hash_map::HeapTable<hash_map::StringKey, Value> Map;

extern "C" void sub_140bddd30(Map* map) noexcept {
    map->Clear<EmptyFunction_ddf70>(true);
}
