// name: GFxAmpViewStats::~GFxAmpViewStats_Base  // src: GUESS (confidence: high) (destructor body: called only by GFxAmpViewStats::~GFxAmpViewStats and ends in the base class's part)
// sub_140de7330: tear down a 0x20-entry handle table, release each entry's object, then notify the manager via vfunc +0x60 and null the table pointer.
#include "gfx_hash.h"
#include "types/GMemoryHeap.h"
#include "types/GHashSetBase__TableType.h"
#include "global_names.h"  // global names

namespace {
struct ObjectEntry {
    long long next;                     // 00
    size_t hash;                        // 08
    void* key;                          // 10
    void* object;                       // 18
};
}  // namespace

extern "C" void RefCountImpl_Release(void* object);  // 140cf3250: Release

extern "C" void sub_140de7330(void** table) {
    gfx::FreeHashTable<sizeof(ObjectEntry)>(table, [](void* place) {
        auto* entry = (ObjectEntry*)place;
        if (entry->object)
            RefCountImpl_Release(entry->object);
        entry->next = gfx::kEmptyEntry;
    });
}
