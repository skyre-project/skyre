// name: GHashSetBase::Clear_140de73c0  // src: GUESS (confidence: high) (releases the object of every entry in use and frees the table)
// Empties a hash table whose values are references to objects, and frees it.
#include "gfx_hash.h"

namespace {
struct ObjectEntry {
    long long next;                     // 00
    size_t hash;                        // 08
    void* key;                          // 10
    void* object;                       // 18
};
}  // namespace

extern "C" void RefCountImpl_Release(void* object);  // 140cf3250: Release

extern "C" void sub_140de73c0(void** table) {
    gfx::FreeHashTable<sizeof(ObjectEntry)>(table, [](void* place) {
        auto* entry = (ObjectEntry*)place;
        if (entry->object)
            RefCountImpl_Release(entry->object);
        entry->next = gfx::kEmptyEntry;
    });
}
