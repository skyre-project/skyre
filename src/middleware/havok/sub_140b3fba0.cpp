// name: hkpCollisionFilterList::addCollisionFilter  // src: HAVOK_SDK (between matched neighbours of the same object 0.935, 2 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries; declared void hkpCollisionFilterList::addCollisionFilter(hkpCollisionFilter const *))
#include "types/hkpCollisionFilter.h"
#include "types/hkpCollisionFilterList.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b3fba0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b3fba0_self {
    unsigned char _pad_0[0x48];
    void* unk48;                        // 48
    int unk50;                          // 50
    unsigned int unk54;                 // 54
};
static_assert(sizeof(Struct_140b3fba0_self) == 0x58, "Struct_140b3fba0_self layout");
}
struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void* sub_140b3fba0(hkpCollisionFilterList* self, hkpCollisionFilter* item) {
    item->AddReference();
    if (self->collisionFilters.size == (int)((unsigned int)self->collisionFilters.capacityAndFlags & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&self->collisionFilters.data, 8);
    int idx = self->collisionFilters.size;
    hkpCollisionFilter** data = self->collisionFilters.items;
    data[idx] = item;
    ++self->collisionFilters.size;
    return data;
}
