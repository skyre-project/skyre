// name: GHashSetBase_CheckExpand_140d7e930  // src: GUESS (confidence: medium) (makes the table when there is none and larger when it is more than 4/5 full)
// sub_140d7e930: hash table capacity check and resize helper
#include "gfx_hash.h"
#include "types/Struct_140d83840.h"
#include "types/Struct_140d7e930.h"
#include <stdint.h>

extern "C" void HashSetBase_Resize(void** tableMember, void* heapAddress, unsigned long long newSize);  // 140d83840: GHashSetBase::SetRawCapacity

extern "C" void sub_140d7e930(void** tableMember /* src: GUESS (high) */, void* heapAddress /* src: GUESS (medium) (passed on unchanged) */) {
    constexpr unsigned long long kMinCapacity = 8;
    const auto* table = (const gfx::HashTable*)*tableMember;
    if (!table) {
        HashSetBase_Resize(tableMember, heapAddress, kMinCapacity);
        return;
    }
    if (table->entryCount * 5 > (table->sizeMask + 1) * 4)
        HashSetBase_Resize(tableMember, heapAddress, (table->sizeMask + 1) * 2);
}
