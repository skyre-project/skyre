// name: BSTHashMap_FindAndAssignRef  // src: GUESS (confidence: low) (hashes dword key, probes bucket chain, swaps refcounted value into *outRef, releases old)
// Copies the value of the key. False when the map does not have the key.
#include "hash_map.h"

extern "C" void BSTArray_dtor_cac50(void* part);  // 1409cac50

namespace {
// The objects in the map. Only their reference count is known.
// src: SHAPE (class not known)
struct Object : public hash_map::OnGameHeap {
    volatile long references;
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    char unk04[0x1c];
    __forceinline ~Object() { BSTArray_dtor_cac50(unk04 + 4); }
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

extern "C" bool sub_1409cb5e0(const Map* map, const uint32_t* key, hash_map::Ref<Object>* value) {
    return map->table.GetAt(*key, *value);
}
