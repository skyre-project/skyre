// name: GHashSetBase<UInt16Pair>::CheckExpand  // src: GUESS (confidence: medium) (makes the table when there is none and larger when it is more than 4/5 full)
// sub_140e198c0: hash table reserve/rehash check before insertion
#include "gfx_hash.h"
#include "types/Struct_140e1fa70.h"
#include <stdint.h>

extern "C" void GHashSetBase_UInt16Pair_SetRawCapacity(void** tableMember, void* heapAddress, unsigned long long newSize);  // 140e1fa70: GHashSetBase::SetRawCapacity

extern "C" void sub_140e198c0(void** tableMember /* src: GUESS (high) */, void* heapAddress /* src: GUESS (medium) (passed on unchanged) */) {
    constexpr unsigned long long kMinCapacity = 8;
    const auto* table = (const gfx::HashTable*)*tableMember;
    if (!table) {
        GHashSetBase_UInt16Pair_SetRawCapacity(tableMember, heapAddress, kMinCapacity);
        return;
    }
    if (table->entryCount * 5 > (table->sizeMask + 1) * 4)
        GHashSetBase_UInt16Pair_SetRawCapacity(tableMember, heapAddress, (table->sizeMask + 1) * 2);
}
