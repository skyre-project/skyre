// name: GHashSetBase<UInt32Pair>::SetRawCapacity  // src: GUESS (confidence: medium) (same code as the named ones; the class of the entries is not known)
// Moves all keys of a table from numbers to numbers to a new one with room for `count` keys; with 0 the table is freed.
#include "gfx_hash.h"
#include "gfx_text.h"

namespace {
struct NumberPair {
    unsigned key;                       // 00
    unsigned value;                     // 04
};
using PairEntry = gfx::CachedEntry<NumberPair>;
static_assert(sizeof(PairEntry) == 0x18, "GHashsetCachedEntry layout");
}  // namespace

extern "C" void GHashSetBase_UInt32Pair_CheckExpand(void** table, void* heapOwner);  // 140e19910: CheckExpand

extern "C" void sub_140e1fd10(void** table, void* heapOwner, size_t count) {
    constexpr int kStatId = 2;
    gfx::SetHashCapacity<sizeof(PairEntry)>(
        table, count, [=](size_t size) { return gfx::Allocate(heapOwner, size, kStatId); },
        [=](gfx::HashTable** newTable, const void* rest) {
            const NumberPair& pair = ((const PairEntry*)((const char*)rest - offsetof(PairEntry, place)))->key;
            const size_t hash = gfx::FixedSizeHash(&pair.key, sizeof(pair.key));
            GHashSetBase_UInt32Pair_CheckExpand((void**)newTable, heapOwner);
            PairEntry* entry = gfx::PlaceCached<PairEntry>(*newTable, hash);
            entry->key = pair;
        });
}
