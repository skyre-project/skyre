// name: BSTHashMap::GetAt  // src: GUESS (confidence: medium) (hash lookup that copies the counted dependency node to the out pointer and returns whether it was found)
// Copies the value of the key. False when the map does not have the key.
#include "hash_map.h"

extern "C" void BSTArray_dtor_c6d50(void* self);  // 1414c6d50

namespace {
// The objects in the map; they begin with their count. src: SHAPE (class not known)
struct Object : hash_map::OnGameHeap {
    volatile long references;           // 00
    hash_map::StringKey unk08;          // 08
    struct Array {
        char unk00[0x18];
        __forceinline ~Array() { BSTArray_dtor_c6d50(this); }
    } unk10;                            // 10

    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        if (!_InterlockedDecrement(&references))
            delete this;
    }
};
}  // namespace

typedef hash_map::Map<uint64_t, hash_map::Ref<Object>> Map;

extern "C" bool sub_1414ca1a0(const Map* map /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, hash_map::Ref<Object>* value /* src: GUESS (high) */) {
    return map->table.GetAt(*key, *value);
}
