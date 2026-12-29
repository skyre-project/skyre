// name: GHashSetBase<GHashNode<GStringLH,unsigned int>>::CheckExpand  // src: GUESS (confidence: medium) (makes the table when there is none and larger when it is more than 4/5 full)
// sub_140d5d610: Scaleform hash table capacity check / reserve
#include "types/Struct_140d67660.h"
#include <stdint.h>

extern "C" long long GHashSetBase_GStringLH_HashNode_unsigned_int_SetRawCapacity(long long* tableMember, long long owner, unsigned long long count);  // 140d67660

extern "C" long long sub_140d5d610(long long* tableMember /* src: GUESS (medium) */, long long owner /* src: GUESS (medium) */) {
    Struct_140d67660* table = (Struct_140d67660*)(*tableMember);
    if (!table)
        return GHashSetBase_GStringLH_HashNode_unsigned_int_SetRawCapacity(tableMember, owner, 8);
    unsigned long long mask = table->unk08;
    unsigned long long count = table->unk00;
    if (5 * count > 4 * mask + 4)
        return GHashSetBase_GStringLH_HashNode_unsigned_int_SetRawCapacity(tableMember, owner, 2 * mask + 2);
    return count;
}
