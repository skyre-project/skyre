// name: BSTHashMap::GetAt  // src: GUESS (confidence: medium) (looks a name up and gives the smart pointer kept under it, false without one; the linker looks up script classes with it)
// Copies the value of the key. False when the map does not have the key.
#include "hash_map.h"

extern "C" void BSScript_ObjectTypeInfo_dtor(void* self);  // 141491e00

namespace {
// The objects in the map; they begin with their count. src: SHAPE (class not known)
struct Object : hash_map::OnGameHeap {
    volatile long references;           // 00
    char unk04[0x34];

    __forceinline ~Object() { BSScript_ObjectTypeInfo_dtor(this); }
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        if (!_InterlockedDecrement(&references))
            delete this;
    }
};
}  // namespace

typedef hash_map::Map<hash_map::StringKey, hash_map::Ref<Object>> Map;

extern "C" bool sub_1414ca0d0(const Map* map /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, hash_map::Ref<Object>* value /* src: GUESS (high) */) {
    return map->table.GetAt(*key, *value);
}
