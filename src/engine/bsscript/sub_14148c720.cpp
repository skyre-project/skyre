// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key via CRC32, probes bucket chain with free-slot cursor, refcounts value via InterlockedIncr)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_8d570(void* map);  // 14148d570

namespace {
// The objects in the map. Only their reference count is known.
// src: SHAPE (class not known)
struct Object {
    volatile long references;
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {  }
};
}  // namespace
extern "C" void BSScript_BoundScript_DecRef(Object* object);  // 140630200

typedef hash_map::ScrapTable<hash_map::StringKey, hash_map::Ref<Object, BSScript_BoundScript_DecRef>> Map;

extern "C" bool sub_14148c720(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const hash_map::Ref<Object, BSScript_BoundScript_DecRef>* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_8d570>(*key, *value);
}
