// name: ClearAndFreeElementArray  // src: GUESS (confidence: low) (tears down 0x20-stride elements at self+0x20, count at self+4, then frees the buffer via MemoryManag)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_6cf50(void* key, void* value) throw(...);  // 14116cf50
extern "C" void RefCountImpl_Release(void* value) throw(...);  // 140cf3250

namespace {
// The value of the map. src: SHAPE (class not known)
struct Value {
    void* object;
    uint64_t unk08;
    __forceinline ~Value() {
        if (object)
            RefCountImpl_Release(object);
    }
};
}  // namespace

typedef hash_map::HeapTable<hash_map::StringKey, Value> Map;

extern "C" void sub_14116c880(Map* map) noexcept {
    map->Clear<EmptyFunction_6cf50>(true);
}
