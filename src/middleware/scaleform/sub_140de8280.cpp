// name: GFxAmpViewStats_HashSet_CheckExpand  // src: GUESS (confidence: low) (makes the table when there is none and larger when it is more than 4/5 full)
// sub_140de8280: checks hash table load factor and expands capacity via sub_140dec410 if needed
#include "gfx_hash.h"
#include "types/Struct_140de6a70.h"
#include <stdint.h>

extern "C" void GHashSet_SetCapacity_ec410(void** tableMember, void* heapAddress, unsigned long long newSize);  // 140dec410: GHashSetBase::SetRawCapacity

extern "C" void sub_140de8280(void** tableMember /* src: GUESS (high) */, void* heapAddress /* src: GUESS (medium) (passed on unchanged) */) {
    constexpr unsigned long long kMinCapacity = 8;
    const auto* table = (const gfx::HashTable*)*tableMember;
    if (!table) {
        GHashSet_SetCapacity_ec410(tableMember, heapAddress, kMinCapacity);
        return;
    }
    if (table->entryCount * 5 > (table->sizeMask + 1) * 4)
        GHashSet_SetCapacity_ec410(tableMember, heapAddress, (table->sizeMask + 1) * 2);
}
