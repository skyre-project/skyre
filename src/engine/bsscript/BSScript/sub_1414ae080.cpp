// name: BSTScrapHashMap::InsertOrAssign  // src: GUESS (confidence: medium) (CRC32 hash of 64-bit key, bucket-chain insert with free-slot search, refcounted value assign via Int)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Resize_aef80(void* map);  // 1414aef80

namespace {
// The objects in the map. Only their reference count is known.
// src: SHAPE (class not known)
struct Object {
    volatile long references;
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {  }
};
}  // namespace
extern "C" void BSScript_Internal_ReadableTypeTable_ReleaseType(Object* object);  // 1414af1d0

typedef hash_map::ScrapTable<hash_map::StringKey, hash_map::Ref<Object, BSScript_Internal_ReadableTypeTable_ReleaseType>> Map;

extern "C" bool sub_1414ae080(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const hash_map::Ref<Object, BSScript_Internal_ReadableTypeTable_ReleaseType>* value /* src: GUESS (high) */) {
    return self->SetAt<BSScatterTable_Resize_aef80>(*key, *value);
}
