// name: GHashSetBase::Add_140e17900  // src: GUESS (confidence: high) (puts a key that is not in the table yet into it; two numbers)
// Puts a pair of numbers into a hash table that doesn't have its key yet.
#include "gfx_hash.h"

namespace {
struct NumberPair {
    unsigned key;                       // 00
    unsigned value;                     // 04
};
struct NumberPairRef {
    const unsigned* key;                // 00
    const unsigned* value;              // 08
};
typedef gfx::CachedEntry<NumberPair> Entry;
static_assert(sizeof(Entry) == 0x18, "layout");
}  // namespace

extern "C" void GHashSetBase_UInt32Pair_SetRawCapacity(void** table, void* heapOwner, size_t count);  // 140e1fd10: SetRawCapacity

extern "C" void sub_140e17900(void** table, void* heapOwner, const NumberPairRef* item, size_t hash) {
    Entry* entry = gfx::AddCached<Entry>(table, hash, [=](size_t count) { GHashSetBase_UInt32Pair_SetRawCapacity(table, heapOwner, count); });
    entry->key.key = *item->key;
    entry->key.value = *item->value;
}
