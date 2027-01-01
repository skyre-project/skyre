// name: ScatterTable::Clear  // src: GUESS (confidence: medium) (clears a 0x18-entry table at self+0x20, releases refcounted blocks, frees via MemoryManager; called )
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void sub_1409cb900(void* key, void* value) throw(...);
extern "C" void sub_1409cad00(void* part);
extern "C" void sub_1401c6630(void* part);

namespace {
// Parts of the object, each with its own destructor.
struct First {
    char unk00[0x20];
    __forceinline ~First() { sub_1409cad00(this); }
};
struct Second {
    char unk00[0x30];
    __forceinline ~Second() { sub_1401c6630(this); }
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
    map->Clear<sub_1409cb900>(true);
}
