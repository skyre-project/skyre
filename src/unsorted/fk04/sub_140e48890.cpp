// name: BSScatterTable::GrowIfNeeded  // src: GUESS (confidence: medium) (checks count*5 > cap*4+4 load factor, then resizes via sub_140e503e0; null table initialized to 8)
// sub_140e48890: hash table load-factor check and grow/init via sub_140e503e0
#include "types/GFxHashTableRef.h"
#include "types/Struct_140e503e0.h"
#include <stdint.h>

// Opaque_140e48890_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e48890_a2;

extern "C" unsigned long long* GFxHashTable_Resize(GFxHashTableRef* tableRef, void* heap, unsigned long long count);  // 140e503e0

extern "C" unsigned long long sub_140e48890(GFxHashTableRef* table /* src: GUESS (low) */, Opaque_140e48890_a2* heap /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: table -> GFxHashTableRef)
    Struct_140e503e0* p = table->buckets;
    if (!p)
        return (unsigned long long)GFxHashTable_Resize(table, heap, 8);
    unsigned long long cap = p->sizeMask;
    unsigned long long count = p->unk00;
    if (count * 5 <= cap * 4 + 4)
        return count;
    return (unsigned long long)GFxHashTable_Resize(table, heap, cap * 2 + 2);
}
