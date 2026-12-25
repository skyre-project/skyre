// name: GHash<int, ...>::Get_140d273e0  // src: GUESS (confidence: high) (finds an entry of 18 bytes by a number and returns the place of its value)
// Finds the value that belongs to a number; null if there is none.
#include "gfx_hash.h"

namespace {
struct Entry {
    long long next;                     // 00
    int key;                            // 08
    void* value;                        // 10
};
static_assert(sizeof(Entry) == 0x18, "layout");
}  // namespace

extern "C" void** sub_140d273e0(gfx::HashTable* const* self, const int* key) {
    const long long index = gfx::FindInHashTable<Entry>(
        *self, gfx::FixedSizeHash(key, sizeof(*key)), [](const Entry& entry) { return gfx::FixedSizeHash(&entry.key, sizeof(entry.key)); },
        [=](const Entry& entry) { return entry.key == *key; });
    return index >= 0 ? &(*self)->Entries<Entry>()[index].value : nullptr;
}
