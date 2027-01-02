// name: BSScript::Internal::ReadableTypeTable::FindType  // src: GUESS (confidence: medium) (hash lookup by type name in the saved type table, gives the counted type record)
// Copies the value of the key. False when the map does not have the key.
#include "hash_map.h"

namespace {
// The objects in the map; they begin with their count. src: SHAPE (class not known)
struct Object {
    volatile long references;           // 00

    __forceinline void AddRef() { _InterlockedIncrement(&references); }
};
}  // namespace

extern "C" void BSScript_Internal_ReadableTypeTable_ReleaseType(Object* object);  // 1414af1d0

typedef hash_map::Map<uint64_t, hash_map::Ref<Object, BSScript_Internal_ReadableTypeTable_ReleaseType>> Map;

extern "C" bool sub_1414aea00(const Map* map /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, hash_map::Ref<Object, BSScript_Internal_ReadableTypeTable_ReleaseType>* value /* src: GUESS (high) */) {
    return map->table.GetAt(*key, *value);
}
