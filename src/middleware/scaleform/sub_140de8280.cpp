// name: GFxAmpViewStats_HashSet_CheckExpand  // src: GUESS (confidence: low) (makes the table when there is none and larger when it is more than 4/5 full)
// sub_140de8280: checks hash table load factor and expands capacity via sub_140dec410 if needed
#include "types/Struct_140de6a70.h"
#include <stdint.h>

extern "C" void* GHashSet_SetCapacity_ec410(char** table, long long heap, unsigned long long minCount);  // 140dec410

extern "C" unsigned long long sub_140de8280(char** tableSlot /* src: GUESS (medium) */, long long heap /* src: GUESS (medium) */) {
    Struct_140de6a70* table = (Struct_140de6a70*)*tableSlot;
    if (!table)
        return (unsigned long long)GHashSet_SetCapacity_ec410(tableSlot, heap, 8);

    unsigned long long sizeMask = table->unk08;
    unsigned long long count = table->unk00;
    if (5 * count > 4 * sizeMask + 4)
        return (unsigned long long)GHashSet_SetCapacity_ec410(tableSlot, heap, 2 * sizeMask + 2);

    return count;
}
