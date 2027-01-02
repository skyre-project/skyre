// name: BSTScrapHashMap::Find  // src: GUESS (confidence: medium) (hashes u32 key, walks bucket chain comparing keys, swaps refcounted value into out-param)
// Copies the value of the key. False when the map does not have the key.
#include "hash_map.h"

extern "C" void ReleaseAllEntries(void* self);  // 1409cad00
extern "C" void ClearEntriesAndFree(void* self);  // 1401c6630

namespace {
// The objects in the map; they begin with their count. src: SHAPE (class not known)
struct Object : hash_map::OnGameHeap {
    volatile long references;           // 00
    struct First {
        uint64_t unk00[4];
        __forceinline ~First() { ReleaseAllEntries(this); }
    } unk08;                            // 08
    struct Second {
        uint64_t unk00[6];
        __forceinline ~Second() { ClearEntriesAndFree(this); }
    } unk28;                            // 28

    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        if (!_InterlockedDecrement(&references))
            delete this;
    }
};
}  // namespace

typedef hash_map::Map<uint32_t, hash_map::Ref<Object>> Map;

extern "C" bool sub_1409cb430(const Map* map /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, hash_map::Ref<Object>* value /* src: GUESS (high) */) {
    return map->table.GetAt(*key, *value);
}
