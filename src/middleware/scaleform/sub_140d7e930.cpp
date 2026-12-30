// name: GHashSetBase_CheckExpand_140d7e930  // src: GUESS (confidence: medium) (makes the table when there is none and larger when it is more than 4/5 full)
// sub_140d7e930: hash table capacity check and resize helper
#include "types/Struct_140d83840.h"
#include "types/Struct_140d7e930.h"
#include <stdint.h>

extern "C" long long HashSetBase_Resize(long long* table_ref, long long a2, unsigned long long min_count);  // 140d83840

extern "C" long long sub_140d7e930(Struct_140d83840* object /* src: GUESS (low) */, long long heapHint /* src: GUESS (medium) */) {
    Struct_140d7e930* unk00 = object->table;
    if (!unk00)
        return HashSetBase_Resize((long long*)object, heapHint, 8);

    unsigned long long unk08 = unk00->unk08;
    unsigned long long count = unk00->unk00;
    if (count * 5 > unk08 * 4 + 4)
        return HashSetBase_Resize((long long*)object, heapHint, unk08 * 2 + 2);

    return count;
}
