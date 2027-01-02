// name: BSTHashMap::Lookup  // src: GUESS (confidence: medium) (hashes key, walks bucket chain at table+0x28, retain-swaps refcounted value into out param)
// Copies the value of the key. False when the map does not have the key.
#include "hash_map.h"

namespace {
// The objects in the map; they begin with their count. src: SHAPE (class not known)
struct Object : hash_map::OnGameHeap {
    volatile long references;           // 00
    hash_map::StringKey unk08;          // 08
    hash_map::StringKey unk10;          // 10

    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        if (!_InterlockedDecrement(&references))
            delete this;
    }
};
}  // namespace

typedef hash_map::Map<uint32_t, hash_map::Ref<Object>> Map;

extern "C" bool sub_1409b7600(const Map* map /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, hash_map::Ref<Object>* value /* src: GUESS (high) */) {
    return map->table.GetAt(*key, *value);
}
