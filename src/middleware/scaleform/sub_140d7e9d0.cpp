// name: GHashSetBase_CheckExpand_140d7e9d0  // src: GUESS (confidence: medium) (makes the table when there is none and larger when it is more than 4/5 full)
// Hash table capacity check and reserve/grow wrapper
#include "types/Struct_140d7e9d0.h"
#include <stdint.h>

extern "C" long long BSTHashMap_Resize_84030(Struct_140d7e9d0* table, void* a2, unsigned long long newCount);  // 140d84030

extern "C" long long sub_140d7e9d0(Struct_140d7e9d0* table /* src: GUESS (medium) */, void* heapHint /* src: GUESS (medium) */) {
    long long* tbl = (long long*)table->table;
    if (!tbl)
        return BSTHashMap_Resize_84030(table, heapHint, 8);
    unsigned long long cap = tbl[1];
    unsigned long long count = tbl[0];
    if (5 * count > 4 * cap + 4)
        return BSTHashMap_Resize_84030(table, heapHint, 2 * cap + 2);
    return count;
}
