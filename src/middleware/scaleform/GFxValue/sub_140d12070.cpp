// name: GHashSetBase<GHashNode<GASString,GASMember>>::CheckExpand  // src: GUESS (confidence: medium) (makes the table when there is none and larger when it is more than 4/5 full)
// sub_140d12070: Scaleform hash table load-factor check and resize
#include <stdint.h>
#include "types/GHashSetBase__TableType.h"

extern "C" void* GHashSetBase_setRawCapacity(long long* self, long long pmemAddr, unsigned long long newSize);  // 140d14ee0

extern "C" unsigned long long sub_140d12070(long long* members /* src: GUESS (high) */, long long pmemAddr /* src: GUESS (medium) */) {
    GHashSetBase__TableType* table = (GHashSetBase__TableType*)*members;
    if (!table)
        return (unsigned long long)GHashSetBase_setRawCapacity(members, pmemAddr, 8);
    unsigned long long mask = table->SizeMask;
    unsigned long long count = table->EntryCount;
    if (5 * count > 4 * mask + 4)
        return (unsigned long long)GHashSetBase_setRawCapacity(members, pmemAddr, 2 * mask + 2);
    return count;
}
