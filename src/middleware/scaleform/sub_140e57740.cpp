// name: GHashSetBase::Add_140e57740  // src: GUESS (confidence: medium) (sub_140e62490, which changes the size of the same table, puts every key back with it)
// Puts a number of 8 bytes that isn't in the set yet into it.
#include "gfx_hash.h"

extern "C" void GHashSetBase_SetRawCapacity(void** table, void* heapOwner, size_t count);  // 140e62490: SetRawCapacity

extern "C" void sub_140e57740(void** table, void* heapOwner, const unsigned long long* key, size_t hash) {
    auto* const entry = gfx::AddCached<gfx::CachedEntry<unsigned long long>>(table, hash, [=](size_t count) { GHashSetBase_SetRawCapacity(table, heapOwner, count); });
    entry->key = *key;
}
