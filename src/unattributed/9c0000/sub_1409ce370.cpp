// name: BSTHashMap::Lookup  // src: GUESS (confidence: medium) (hashes a 32-bit key, walks a bucket chain, and on hit swaps a refcounted pointer into the out parame)
// Copies the value of the key. False when the map does not have the key.
#include "hash_map.h"

extern "C" void ReleaseAllEntries(void* part);  // 1409cad00

namespace {
// The objects in the map. Only their reference count is known.
// src: SHAPE (class not known)
struct Object : public hash_map::OnGameHeap {
    volatile long references;
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    char unk04[0x1c];
    __forceinline ~Object() { ReleaseAllEntries(unk04 + 4); }
    __forceinline unsigned DecRefCount() {
        const unsigned count = _InterlockedDecrement(&references);
        return count;
    }
    __forceinline void Release() {
        const unsigned count = DecRefCount();
        if (!count)
            delete this;
    }
};
}  // namespace

namespace {
// The whole map: the table is its second member.
struct Map {
    uint64_t unk00;
    hash_map::HeapTable<uint32_t, hash_map::Ref<Object>> table;
};
}  // namespace

extern "C" bool sub_1409ce370(const Map* map, const uint32_t* key, hash_map::Ref<Object>* value) {
    return map->table.GetAt(*key, *value);
}
