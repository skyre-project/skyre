// name: GHashSetBase<UInt16Pair>::CheckExpand  // src: GUESS (confidence: medium) (makes the table when there is none and larger when it is more than 4/5 full)
// sub_140e198c0: hash table reserve/rehash check before insertion
#include "types/Struct_140e1fa70.h"
#include <stdint.h>

extern "C" long long* GHashSetBase_UInt16Pair_SetRawCapacity(long long** a1, long long a2, unsigned long long a3);  // 140e1fa70

extern "C" long long sub_140e198c0(long long** a1, long long a2) {
    Struct_140e1fa70* p = (Struct_140e1fa70*)*a1;
    if (!p)
        return (long long)GHashSetBase_UInt16Pair_SetRawCapacity(a1, a2, 8);
    unsigned long long mask = p->unk08;
    unsigned long long count = p->unk00;
    if (count * 5 > mask * 4 + 4)
        return (long long)GHashSetBase_UInt16Pair_SetRawCapacity(a1, a2, mask * 2 + 2);
    return count;
}
