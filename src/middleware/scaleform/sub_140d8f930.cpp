// name: GHashSetBase::CheckExpand_140d8f930  // src: GUESS (confidence: medium) (makes room before a key is added; class name src: SCALEFORM_SDK)
// sub_140d8f930: Makes sure that a hash set has room for one more key: makes a table of 8 entries if there is none,
// and doubles the table when more than four fifths of it are in use (sub_140d9ed70 sets the new size).
#include "gfx_hash.h"

extern "C" void BSTHashMap_Resize_9ed70(void** tableMember, void* heapAddress, unsigned long long newSize);  // 140d9ed70: GHashSetBase::SetRawCapacity

extern "C" void sub_140d8f930(void** tableMember /* src: GUESS (high) */, void* heapAddress /* src: GUESS (medium) (passed on unchanged) */) {
    constexpr unsigned long long kMinCapacity = 8;
    const auto* table = (const gfx::HashTable*)*tableMember;
    if (!table) {
        BSTHashMap_Resize_9ed70(tableMember, heapAddress, kMinCapacity);
        return;
    }
    if (table->entryCount * 5 > (table->sizeMask + 1) * 4)
        BSTHashMap_Resize_9ed70(tableMember, heapAddress, (table->sizeMask + 1) * 2);
}
