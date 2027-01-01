// name: ScriptEntryList::Free  // src: GUESS (confidence: low) (releases refcounted entries in a 0x18-stride array, frees buffer via MemoryManager::Deallocate, rese)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_b1850(void* key, void* value) throw(...);  // 1409b1850

namespace {
// The objects in the map. Only their reference count is known.
// src: SHAPE (class not known)
struct Object {
    virtual ~Object();
    volatile long references;
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        if (!_InterlockedDecrement(&references))
            delete this;
    }
};
}  // namespace

typedef hash_map::HeapTable<hash_map::StringKey, hash_map::Ref<Object>> Map;

extern "C" void sub_1409b0ea0(Map* map) noexcept {
    map->Clear<EmptyFunction_b1850>(true);
}
