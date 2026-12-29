// name: GHashSetBase::CheckExpand_140e19960  // src: GUESS (confidence: medium) (makes room before a key is added; class name src: SCALEFORM_SDK)
// sub_140e19960: Makes sure that a hash set has room for one more key: makes a table of 8 entries if there is none,
// and doubles the table when more than four fifths of it are in use (sub_140e20010 sets the new size).
#include "gfx_hash.h"

extern "C" void GHashSetBase_setRawCapacity_20010(void** tableMember, void* heapAddress, unsigned long long newSize);  // 140e20010: GHashSetBase::SetRawCapacity

extern "C" void sub_140e19960(void** tableMember /* src: GUESS (high) */, void* heapAddress /* src: GUESS (medium) (passed on unchanged) */) {
    constexpr unsigned long long kMinCapacity = 8;
    const auto* table = (const gfx::HashTable*)*tableMember;
    if (!table) {
        GHashSetBase_setRawCapacity_20010(tableMember, heapAddress, kMinCapacity);
        return;
    }
    if (table->entryCount * 5 > (table->sizeMask + 1) * 4)
        GHashSetBase_setRawCapacity_20010(tableMember, heapAddress, (table->sizeMask + 1) * 2);
}
