// name: GHashSetBase_CheckExpand_140d7e9d0  // src: GUESS (confidence: medium) (makes the table when there is none and larger when it is more than 4/5 full)
// Hash table capacity check and reserve/grow wrapper
#include "gfx_hash.h"
#include "types/Struct_140d7e9d0.h"
#include <stdint.h>

extern "C" void BSTHashMap_Resize_84030(void** tableMember, void* heapAddress, unsigned long long newSize);  // 140d84030: GHashSetBase::SetRawCapacity

extern "C" void sub_140d7e9d0(void** tableMember /* src: GUESS (high) */, void* heapAddress /* src: GUESS (medium) (passed on unchanged) */) {
    constexpr unsigned long long kMinCapacity = 8;
    const auto* table = (const gfx::HashTable*)*tableMember;
    if (!table) {
        BSTHashMap_Resize_84030(tableMember, heapAddress, kMinCapacity);
        return;
    }
    if (table->entryCount * 5 > (table->sizeMask + 1) * 4)
        BSTHashMap_Resize_84030(tableMember, heapAddress, (table->sizeMask + 1) * 2);
}
