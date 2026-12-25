// name: GHashSetBase<GHashNode<GASBuiltinType,GPtr<GASObject>>>::CheckExpand  // src: GUESS (confidence: medium) (makes the table when there is none and larger when it is more than 4/5 full)
// sub_140d1e840: hash table capacity check / grow helper
#include "types/Struct_140d1ebe0.h"
#include <stdint.h>

extern "C" void* GHashSetBase_GHashNode_SetRawCapacity(void** a1, char* a2, unsigned long long a3);  // 140d2f870

extern "C" unsigned long long sub_140d1e840(void** a1, char* a2) {
    Struct_140d1ebe0* p = (Struct_140d1ebe0*)*a1;
    if (!p)
        return (unsigned long long)GHashSetBase_GHashNode_SetRawCapacity(a1, a2, 8);
    unsigned long long cap = p->unk08;
    unsigned long long count = p->unk00;
    if (count * 5 > cap * 4 + 4)
        return (unsigned long long)GHashSetBase_GHashNode_SetRawCapacity(a1, a2, cap * 2 + 2);
    return count;
}
