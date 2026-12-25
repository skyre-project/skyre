// name: GHashSetBase<GHashNode<GStringLH,unsigned int>>::CheckExpand  // src: GUESS (confidence: medium) (makes the table when there is none and larger when it is more than 4/5 full)
// sub_140d5d610: Scaleform hash table capacity check / reserve
#include "types/Struct_140d67660.h"
#include <stdint.h>

extern "C" long long GHashSetBase_GStringLH_HashNode_unsigned_int_SetRawCapacity(long long* a1, long long a2, unsigned long long a3);  // 140d67660

extern "C" long long sub_140d5d610(long long* a1, long long a2) {
    Struct_140d67660* table = (Struct_140d67660*)(*a1);
    if (!table)
        return GHashSetBase_GStringLH_HashNode_unsigned_int_SetRawCapacity(a1, a2, 8);
    unsigned long long mask = table->unk08;
    unsigned long long count = table->unk00;
    if (5 * count > 4 * mask + 4)
        return GHashSetBase_GStringLH_HashNode_unsigned_int_SetRawCapacity(a1, a2, 2 * mask + 2);
    return count;
}
