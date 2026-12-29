// name: BSScatterTable::CheckGrow  // src: GUESS (confidence: medium) (compares count against 4/5 load factor, calls resize with doubled capacity, else returns count)
// sub_140de82d0: hash table reserve/grow check
#include "types/ScaleformHashSetTable.h"
#include "types/Struct_140deb840.h"
extern "C" long long GHashSet_SetCapacity_ec690(Struct_140deb840* a1, Struct_140deb840* a2, unsigned long long a3);  // 140dec690

extern "C" long long sub_140de82d0(Struct_140deb840* table /* src: GUESS (low) */, Struct_140deb840* a2) {  // src: GUESS (confidence: low) (read off the code: table -> Struct_140deb840)
    ScaleformHashSetTable* p = table->unk00;
    if (!p)
        return GHashSet_SetCapacity_ec690(table, a2, 8);
    unsigned long long mask = p->entryCount;
    unsigned long long count = p->sizeMask;
    if (5 * count > 4 * mask + 4)
        return GHashSet_SetCapacity_ec690(table, a2, 2 * mask + 2);
    return count;
}
