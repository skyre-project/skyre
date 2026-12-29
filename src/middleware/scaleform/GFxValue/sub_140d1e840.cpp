// name: GHashSetBase<GHashNode<GASBuiltinType,GPtr<GASObject>>>::CheckExpand  // src: GUESS (confidence: medium) (makes the table when there is none and larger when it is more than 4/5 full)
// sub_140d1e840: hash table capacity check / grow helper
#include "types/Struct_140d1ebe0.h"
#include <stdint.h>

extern "C" void* GHashSetBase_GHashNode_SetRawCapacity(void** table, char* heapOwner, unsigned long long count);  // 140d2f870

extern "C" unsigned long long sub_140d1e840(void** table /* src: GUESS (medium) */, char* heapOwner /* src: GUESS (medium) */) {
    Struct_140d1ebe0* p = (Struct_140d1ebe0*)*table;
    if (!p)
        return (unsigned long long)GHashSetBase_GHashNode_SetRawCapacity(table, heapOwner, 8);
    unsigned long long cap = p->unk08;
    unsigned long long count = p->unk00;
    if (count * 5 > cap * 4 + 4)
        return (unsigned long long)GHashSetBase_GHashNode_SetRawCapacity(table, heapOwner, cap * 2 + 2);
    return count;
}
