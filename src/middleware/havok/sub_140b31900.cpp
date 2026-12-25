// name: hkRelocationInfo::addLocal  // src: HAVOK_SDK (called from a matched function 0.814, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkRelocationInfo::addLocal(int,int))
#include "types/hkRelocationInfo.h"
#include "global_names.h"  // global names
struct ArrData;
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

extern "C" unsigned long long sub_140b31900(hkRelocationInfo* self, unsigned int fromOffset, unsigned int toOffset) {
    unsigned int tmp[2];
    tmp[0] = fromOffset;
    tmp[1] = toOffset;
    unsigned long long v = *(unsigned long long*)tmp;
    if (self->local.size == (int)((unsigned int)self->local.capacityAndFlags & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)self, 8);
    ((unsigned long long*)self->local.data)[self->local.size] = v;
    (self->local.size)++;
    return v;
}
