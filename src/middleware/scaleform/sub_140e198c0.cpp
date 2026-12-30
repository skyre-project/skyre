// name: GHashSetBase<UInt16Pair>::CheckExpand  // src: GUESS (confidence: medium) (makes the table when there is none and larger when it is more than 4/5 full)
// sub_140e198c0: hash table reserve/rehash check before insertion
#include "types/Struct_140e1fa70.h"
#include <stdint.h>

extern "C" long long* GHashSetBase_UInt16Pair_SetRawCapacity(long long** table, long long heapOwner, unsigned long long count);  // 140e1fa70

extern "C" long long sub_140e198c0(long long** table /* src: GUESS (medium) */, long long heapOwner /* src: GUESS (medium) */) {
    Struct_140e1fa70* p = (Struct_140e1fa70*)*table;
    if (!p)
        return (long long)GHashSetBase_UInt16Pair_SetRawCapacity(table, heapOwner, 8);
    unsigned long long mask = p->sizeMask;
    unsigned long long count = p->entryCount;
    if (count * 5 > mask * 4 + 4)
        return (long long)GHashSetBase_UInt16Pair_SetRawCapacity(table, heapOwner, mask * 2 + 2);
    return count;
}
