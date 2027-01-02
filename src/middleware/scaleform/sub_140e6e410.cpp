// name: GHashSetBase<GFxFontCacheManagerImpl::VectorGlyphKey>::CheckExpand  // src: GUESS (confidence: medium) (makes the table when there is none and larger when it is more than 4/5 full)
// sub_140e6e410: hash table load-factor check and rehash trigger (tail-calls sub_140e736a0)
#include "gfx_hash.h"
#include "types/Struct_140e6e980.h"
#include "types/Struct_140e6e410.h"
#include <stdint.h>

extern "C" void GHashSetBase_setRawCapacity_736a0(void** tableMember, void* heapAddress, unsigned long long newSize);  // 140e736a0: GHashSetBase::SetRawCapacity

extern "C" void sub_140e6e410(void** tableMember /* src: GUESS (high) */, void* heapAddress /* src: GUESS (medium) (passed on unchanged) */) {
    constexpr unsigned long long kMinCapacity = 8;
    const auto* table = (const gfx::HashTable*)*tableMember;
    if (!table) {
        GHashSetBase_setRawCapacity_736a0(tableMember, heapAddress, kMinCapacity);
        return;
    }
    if (table->entryCount * 5 > (table->sizeMask + 1) * 4)
        GHashSetBase_setRawCapacity_736a0(tableMember, heapAddress, (table->sizeMask + 1) * 2);
}
