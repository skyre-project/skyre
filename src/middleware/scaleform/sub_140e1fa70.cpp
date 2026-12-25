// name: GHashSetBase<UInt16Pair>::SetRawCapacity  // src: GUESS (confidence: medium) (same code as the named ones; the class of the entries is not known)
// Moves all keys of a table from 16-bit numbers to 16-bit numbers to a new one with room for `count` keys; with 0 the table is freed.
#include "gfx_hash.h"
#include "gfx_text.h"

namespace {
struct NumberEntry {  // src: GUESS (confidence: high) (the hash is the first number itself)
    long long next;                     // 00
    unsigned short key;                 // 08
    unsigned short value;               // 0A

    // Not the four bytes behind them.
    __forceinline NumberEntry& operator=(const NumberEntry& other) {
        next = other.next;
        key = other.key;
        value = other.value;
        return *this;
    }
};
static_assert(sizeof(NumberEntry) == 0x10, "entry layout");
struct KeyAndValue {
    unsigned short key;                 // 00
    unsigned short value;               // 02
};
}  // namespace

extern "C" void GHashSetBase_UInt16Pair_CheckExpand(void** table, void* heapOwner);  // 140e198c0: CheckExpand

extern "C" void sub_140e1fa70(void** table, void* heapOwner, size_t count) {
    constexpr int kStatId = 2;
    gfx::SetHashCapacity<sizeof(NumberEntry)>(
        table, count, [=](size_t size) { return gfx::Allocate(heapOwner, size, kStatId); },
        [=](gfx::HashTable** newTable, const void* item) {
            auto* pair = (const KeyAndValue*)item;
            const size_t hash = pair->key;
            GHashSetBase_UInt16Pair_CheckExpand((void**)newTable, heapOwner);
            NumberEntry* entry = gfx::PlaceUncached<NumberEntry>(*newTable, hash, [](const NumberEntry& other) { return (size_t)other.key; });
            entry->key = pair->key;
            entry->value = pair->value;
        });
}
