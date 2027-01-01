// name: BSTHashMapBase<unsigned int,BSTSmartPointer<SkyrimScript::FragmentSystem::QuestFragments>>::GetAt  // src: GUESS (confidence: high) (looks up a quest id and assigns the ref-counted value; GetQuestFragment uses it for the first level)
// Copies the value of the key. False when the map does not have the key.
#include "hash_map.h"

extern "C" void ReleaseEntryArray_b7200(void* part);  // 1409b7200

namespace {
// The objects in the map. Only their reference count is known.
// src: SHAPE (class not known)
struct Object : public hash_map::OnGameHeap {
    volatile long references;
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    char unk04[0x34];
    __forceinline ~Object() { ReleaseEntryArray_b7200(unk04 + 12); }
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

extern "C" bool sub_1409b7860(const Map* map, const uint32_t* key, hash_map::Ref<Object>* value) {
    return map->table.GetAt(*key, *value);
}
