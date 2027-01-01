// name: ScatterTable::Clear  // src: GUESS (confidence: medium) (clears a 0x18-entry table at self+0x20, releases refcounted blocks, frees via MemoryManager; called )
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_cb900(void* key, void* value) throw(...);  // 1409cb900
extern "C" void ReleaseAllEntries(void* part);  // 1409cad00
extern "C" void ClearEntriesAndFree(void* part);  // 1401c6630

namespace {
// Parts of the object, each with its own destructor.
struct First {
    char unk00[0x20];
    __forceinline ~First() { ReleaseAllEntries(this); }
};
struct Second {
    char unk00[0x30];
    __forceinline ~Second() { ClearEntriesAndFree(this); }
};
// The objects in the map, 0x58 bytes, counted at their start.
// src: SHAPE (class not known)
struct Object : public hash_map::OnGameHeap {
    volatile long references;          // 00
    char unk04[4];
    First unk08;                       // 08
    Second unk28;                      // 28
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        if (!_InterlockedDecrement(&references))
            delete this;
    }
};
static_assert(sizeof(Object) == 0x58, "Object layout");
}  // namespace

typedef hash_map::HeapTable<uint64_t, hash_map::Ref<Object>> Map;

extern "C" void sub_1409cae60(Map* map) noexcept {
    map->Clear<EmptyFunction_cb900>(true);
}
