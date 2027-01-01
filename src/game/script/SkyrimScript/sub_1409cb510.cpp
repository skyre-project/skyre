// name: SkyrimScript::QuestCallbackMgr::GetQuestStageCallbacks  // src: GUESS (confidence: medium) (looks the quest id up in questStageCallbacks and assigns the refcounted entry; every caller passes this table)
// Copies the value of the key. False when the map does not have the key.
#include "hash_map.h"

extern "C" void ScatterTable_Clear_cae60(void* part);  // 1409cae60

namespace {
// The objects in the map. Only their reference count is known.
// src: SHAPE (class not known)
struct Object : public hash_map::OnGameHeap {
    volatile long references;
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    char unk04[0x34];
    __forceinline ~Object() { ScatterTable_Clear_cae60(unk04 + 12); }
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

extern "C" bool sub_1409cb510(const Map* map, const uint32_t* key, hash_map::Ref<Object>* value) {
    return map->table.GetAt(*key, *value);
}
