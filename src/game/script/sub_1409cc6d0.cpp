// name: BSTHashMap::Erase  // src: GUESS (confidence: medium) (finds key in bucket chain, unlinks node, releases value refcount, decrements count at map+0x10)
// Removes the key from the map. False when the map does not have it.
#include "hash_map.h"

extern "C" void ScatterTable_Clear_cae60(void* table);  // 1409cae60

namespace {
// The values are shared objects: the count, then the object itself.
// src: SHAPE (class not known)
struct Shared {
    volatile long references;           // 00
    char pad04[0xC];
    char object[0x28];                  // 10
};
static_assert(sizeof(Shared) == 0x38, "Shared layout");

__forceinline void Release(Shared* shared) {
    if (shared && !_InterlockedDecrement(&shared->references)) {
        ScatterTable_Clear_cae60(shared->object);
        SKD_BY_ADDRESS(1415a743c)(shared, sizeof(Shared));
    }
}
}  // namespace

typedef hash_map::Map<uint32_t, hash_map::Ref<Shared, Release>> Map;

extern "C" bool sub_1409cc6d0(Map* map /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */) {
    return map->table.RemoveAt(*key);
}
