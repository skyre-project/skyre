// name: GHashSetBase<GHashNode<GFxGlyphParam,GFxGlyphNode*>>::CheckExpand  // src: GUESS (confidence: medium) (makes the table when there is none and larger when it is more than 4/5 full)
// sub_140e9e790: checks hash table load factor and grows/initializes via sub_140ea2540
#include "gfx_hash.h"
#include "types/Struct_140e9ebb0.h"
#include <stdint.h>

extern "C" void GHashSetBase_setRawCapacity_a2540(void** tableMember, void* heapAddress, unsigned long long newSize);  // 140ea2540: GHashSetBase::SetRawCapacity

extern "C" void sub_140e9e790(void** tableMember /* src: GUESS (high) */, void* heapAddress /* src: GUESS (medium) (passed on unchanged) */) {
    constexpr unsigned long long kMinCapacity = 8;
    const auto* table = (const gfx::HashTable*)*tableMember;
    if (!table) {
        GHashSetBase_setRawCapacity_a2540(tableMember, heapAddress, kMinCapacity);
        return;
    }
    if (table->entryCount * 5 > (table->sizeMask + 1) * 4)
        GHashSetBase_setRawCapacity_a2540(tableMember, heapAddress, (table->sizeMask + 1) * 2);
}
