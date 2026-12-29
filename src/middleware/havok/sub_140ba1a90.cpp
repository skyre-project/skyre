// name: hkpPhysicsData::~hkpPhysicsData  // src: HAVOK_SDK (between matched neighbours of the same object 0.929, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpPhysicsData::~hkpPhysicsData(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ba1a90: hkpPhysicsData-style teardown (vtable reset, ref release, array free via allocator).
#include "types/hkpPhysicsData.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_1419fac20[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

extern "C" void* sub_140ba1a90(hkpPhysicsData* self) {
    *(void**)self = hkpPhysicsData_vftable;
    hkpWorldCinfo* worldCinfo = self->worldCinfo;
    if (worldCinfo)
        hkReferencedObject_RemoveReference((RefObj*)worldCinfo);
    int index = 0;
    if (self->systems.size > 0) {
        long long offset = 0;
        do {
            hkReferencedObject_RemoveReference(*(RefObj**)((char*)self->systems.data + offset));
            ++index;
            offset += 8;
        } while (index < self->systems.size);
    }
    unsigned capacityAndFlags = self->systems.capacityAndFlags;
    self->systems.size = 0;
    if ((int)capacityAndFlags >= 0) {
        unsigned n = capacityAndFlags & 0x3fffffffu;
        n <<= 3;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->systems.data, n);
    }
    self->systems.data = 0;
    self->systems.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    return hkBaseObject_vftable;
}
