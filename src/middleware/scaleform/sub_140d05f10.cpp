// name: GHashSet<GFxResource *>::Add_140d05f10  // src: GUESS (confidence: high) (grows the same table as the function at 140d085d0, with the same hash of the address)
// Puts a resource that is not in the set yet into it.
#include "gfx_hash.h"

struct GFxResource;

namespace {
struct Entry {  // GHashsetEntry
    long long next;                     // 00
    GFxResource* resource;              // 08
};
}  // namespace

extern "C" void GHashSetBase_setRawCapacity_085d0(void** table, void* heapOwner, size_t capacity);  // 140d085d0: SetRawCapacity

static __forceinline size_t HashOf(const GFxResource* resource) {
    const size_t address = (size_t)resource;
    return address ^ address >> 6;
}

extern "C" void sub_140d05f10(void** self, void* heapOwner, GFxResource* const* resource) {
    Entry* entry = gfx::AddUncached<Entry>(
        self, HashOf(*resource), [](const Entry& other) { return HashOf(other.resource); },
        [=](size_t capacity) { GHashSetBase_setRawCapacity_085d0(self, heapOwner, capacity); });
    entry->resource = *resource;
}
