// name: GHashSetBase<GFxFontCacheManagerImpl::VectorGlyphKey>::CheckExpand  // src: GUESS (confidence: medium) (makes the table when there is none and larger when it is more than 4/5 full)
// sub_140e6e410: hash table load-factor check and rehash trigger (tail-calls sub_140e736a0)
#include "types/Struct_140e6e980.h"
#include "types/Struct_140e6e410.h"
#include <stdint.h>

extern "C" long long* GHashSetBase_setRawCapacity_736a0(Struct_140e6e410* table, long long heapOwner, unsigned long long count);  // 140e736a0

extern "C" void* sub_140e6e410(Struct_140e6e410* tableSlot /* src: GUESS (medium) */, long long heapOwner /* src: GUESS (medium) */) {
    Struct_140e6e980* p = (Struct_140e6e980*)tableSlot->table;
    if (!p)
        return GHashSetBase_setRawCapacity_736a0(tableSlot, heapOwner, 8);
    unsigned long long cap = p->sizeMask;
    unsigned long long count = p->entryCount;
    if (count * 5 > cap * 4 + 4)
        return GHashSetBase_setRawCapacity_736a0(tableSlot, heapOwner, cap * 2 + 2);
    return (void*)count;
}
