// name: hkSerializeMultiMap<void const *, int, hkPointerMap<void const *, int, hkContainerHeapAllocator> >::getFreeIndex  // src: HAVOK_SDK (called from a matched function 0.964, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared int hkSerializeMultiMap<void const *,int,hkPointerMap<void const *,int,hkContainerHeapAllocator> >::getFreeIndex(void))
#include "global_names.h"  // global names

namespace {
// Struct_140c59c40_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c59c40_unk00_el {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
};
static_assert(sizeof(Struct_140c59c40_unk00_el) == 0x8, "Struct_140c59c40_unk00_el layout");
}

namespace {
// Struct_140c59c40_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c59c40_a1 {
    Struct_140c59c40_unk00_el* entries;   // 00  src: GUESS (medium)
    unsigned int size;                 // 08  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    int freeHead;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140c59c40_a1) == 0x28, "Struct_140c59c40_a1 layout");
}
struct ArrData;
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

extern "C" long long sub_140c59c40(Struct_140c59c40_a1* self) {
    long long result = self->freeHead;
    if ((int)result == -1) {
        unsigned unk08 = self->size;
        if (unk08 == (self->capacityAndFlags & 0x3fffffff))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)self, 8);
        ++*(int*)&self->size;
        return unk08;
    }
    self->freeHead = self->entries[result].unk04;
    return result;
}
