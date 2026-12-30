// name: BSScatterTable::CheckGrow  // src: GUESS (confidence: medium) (compares count against 4/5 load factor, calls resize with doubled capacity, else returns count)
// sub_140de82d0: hash table reserve/grow check
#include "types/ScaleformHashSetTable.h"
#include "types/Struct_140deb840.h"
extern "C" long long GHashSet_SetCapacity_ec690(Struct_140deb840* table, Struct_140deb840* heap, unsigned long long newCount);  // 140dec690

extern "C" long long sub_140de82d0(Struct_140deb840* table /* src: GUESS (low) */, Struct_140deb840* heap /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: table -> Struct_140deb840)
    ScaleformHashSetTable* p = table->table;
    if (!p)
        return GHashSet_SetCapacity_ec690(table, heap, 8);
    unsigned long long mask = p->entryCount;
    unsigned long long count = p->sizeMask;
    if (5 * count > 4 * mask + 4)
        return GHashSet_SetCapacity_ec690(table, heap, 2 * mask + 2);
    return count;
}
