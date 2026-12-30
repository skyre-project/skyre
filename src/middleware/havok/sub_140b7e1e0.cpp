// name: hkpDynamicsCpIdMgr::getAllUsedIds  // src: HAVOK_SDK (between matched neighbours of the same object 0.971, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpDynamicsCpIdMgr::getAllUsedIds(hkArray<unsigned short,hkContainerHeapAllocator> &)const)
#include "types/hkpDynamicsCpIdMgr.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b7e1e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b7e1e0_a1 {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140b7e1e0_a1) == 0x10, "Struct_140b7e1e0_a1 layout");
}

namespace {
// Struct_140b7e1e0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b7e1e0_a2 {
    void* entries;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7e1e0_a2) == 0x10, "Struct_140b7e1e0_a2 layout");
}

struct ArrData;

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

extern "C" __int64 sub_140b7e1e0(hkpDynamicsCpIdMgr* self, Struct_140b7e1e0_a2* ids) {
    int i;
    __int64 result;
    for (i = 0; i < self->values.size; ++i) {
        result = (long long)self->values.data;
        if (*((char*)(self->values.data) + i) != (char)0xFF) {
            if (ids->count == (ids->capacityAndFlags & 0x3FFFFFFF))
                hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)ids, 2);
            result = (long long)ids->entries;
            ((unsigned short*)ids->entries)[(ids->count)++] = i;
        }
    }
    return result;
}
