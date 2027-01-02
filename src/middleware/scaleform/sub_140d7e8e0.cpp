// name: GHashSetBase_CheckExpand_140d7e8e0  // src: GUESS (confidence: medium) (makes the table when there is none and larger when it is more than 4/5 full)
// sub_140d7e8e0: Scaleform hash table capacity check and reserve helper
#include "gfx_hash.h"
#include <stdint.h>

extern "C" void GHashSetBase_setRawCapacity_83670(void** tableMember, void* heapAddress, unsigned long long newSize);  // 140d83670: GHashSetBase::SetRawCapacity

extern "C" void sub_140d7e8e0(void** tableMember /* src: GUESS (high) */, void* heapAddress /* src: GUESS (medium) (passed on unchanged) */) {
    constexpr unsigned long long kMinCapacity = 8;
    const auto* table = (const gfx::HashTable*)*tableMember;
    if (!table) {
        GHashSetBase_setRawCapacity_83670(tableMember, heapAddress, kMinCapacity);
        return;
    }
    if (table->entryCount * 5 > (table->sizeMask + 1) * 4)
        GHashSetBase_setRawCapacity_83670(tableMember, heapAddress, (table->sizeMask + 1) * 2);
}
