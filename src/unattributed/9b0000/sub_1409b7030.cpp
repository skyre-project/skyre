// name: BSTScatterTable::Clear  // src: GUESS (confidence: low) (walks 0x18-byte entries calling per-entry release, frees the array via MemoryManager::Deallocate, ze)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_b7ac0(void* key, void* value) throw(...);  // 1409b7ac0
extern "C" void BSTSmartPointerIntrusiveRefCount_Release(void* object);  // 1409b8f50

namespace {
// The value of the map. src: SHAPE (class not known)
struct Value {
    void* object;
    __forceinline ~Value() { BSTSmartPointerIntrusiveRefCount_Release(object); }
};
}  // namespace

typedef hash_map::HeapTable<uint64_t, Value> Map;

extern "C" void sub_1409b7030(Map* map) noexcept {
    map->Clear<EmptyFunction_b7ac0>(true);
}
