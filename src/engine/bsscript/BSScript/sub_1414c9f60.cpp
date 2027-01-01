// name: BSTHashMap::GetAt  // src: GUESS (confidence: medium) (looks a number up and gives the smart pointer kept under it, false without one; the VM finds its stacks by id with it)
// Copies the value of the key. False when the map does not have the key.
#include "hash_map.h"

extern "C" void BSScript_Stack_Dtor(void* self);  // 14149e350

namespace {
// The objects in the map; they begin with their count. src: SHAPE (class not known)
struct Object : hash_map::OnGameHeap {
    volatile long references;           // 00
    char unk04[0x9C];

    __forceinline ~Object() { BSScript_Stack_Dtor(this); }
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        if (!_InterlockedDecrement(&references))
            delete this;
    }
};
}  // namespace

typedef hash_map::Map<uint32_t, hash_map::Ref<Object>> Map;

extern "C" bool sub_1414c9f60(const Map* map /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, hash_map::Ref<Object>* value /* src: GUESS (high) */) {
    return map->table.GetAt(*key, *value);
}
