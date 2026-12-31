// name: BSTScatterTable::InsertOrAssign  // src: GUESS (confidence: medium) (chained hash map with free-slot cursor and ref-counted value swap on existing key; name is a guess)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_ddf80(void* map);  // 140bddf80

namespace {
// The objects in the map. Only their reference count is known.
// src: SHAPE (class not known)
struct Object {
    volatile long references;
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {  }
};
}  // namespace
extern "C" void BSTArrayHolder_Release(Object* object);  // 140bde200

typedef hash_map::HeapTable<hash_map::StringKey, hash_map::Ref<Object, BSTArrayHolder_Release>> Map;

extern "C" bool sub_140bddb40(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const hash_map::Ref<Object, BSTArrayHolder_Release>* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Grow_ddf80>(*key, *value);
}
