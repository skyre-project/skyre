// name: GHashSetBase<GHashNode<GASString,GPtr<GASObject>>>::CheckExpand  // src: GUESS (confidence: medium) (makes the table when there is none and larger when it is more than 4/5 full)
// sub_140d1e7a0: hash table reserve/grow check
#include "types/Struct_140d2f370.h"
#include "types/Struct_140d1e7a0.h"
extern "C" long long GHashSetBase_GHashNode_GASString_GPtr_GASObject_setRawCapacity(Struct_140d1e7a0* self, void* heapOwner, unsigned long long newCount);  // 140d2f370

extern "C" unsigned long long sub_140d1e7a0(Struct_140d1e7a0* self /* src: GUESS (medium) */, void* pmemAddr /* src: GUESS (high) */) {
    Struct_140d2f370* p = self->table;
    if (!p)
        return GHashSetBase_GHashNode_GASString_GPtr_GASObject_setRawCapacity(self, pmemAddr, 8);
    unsigned long long cap = p->sizeMask;
    unsigned long long count = p->entryCount;
    if (5 * count > 4 * cap + 4)
        return GHashSetBase_GHashNode_GASString_GPtr_GASObject_setRawCapacity(self, pmemAddr, 2 * cap + 2);
    return count;
}
