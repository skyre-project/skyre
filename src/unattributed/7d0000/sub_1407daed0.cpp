// name: ReleaseEntryArray  // src: GUESS (confidence: medium) (releases live 0x18-stride slots, frees the array via MemoryManager::Deallocate, zeroes count and cap)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_db340(void* key, void* value) throw(...);  // 1407db340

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

extern "C" void sub_1407daed0(Map* map) noexcept {
    map->Clear<EmptyFunction_db340>(true);
}
