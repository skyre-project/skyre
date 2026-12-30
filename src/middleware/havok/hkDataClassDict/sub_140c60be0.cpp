// name: hkSerializeMultiMap<hkDataClassDict * __ptr64,hkDataObjectDict * __ptr64,hkPointerMap<hkDataClassDict * __ptr64,int,hkContainerHeapAllocator> >::getFreeIndex  // src: FO4_PDB (hkSerializeMultiMap<hkDataClassDict * __ptr64,hkDataObjectDict * __ptr64,hkPointerMap<hkDataClassDict * __ptr64,int,hkContainerHeapAllocator> >::getFreeIndex, grow rv6 G1)
#include "global_names.h"  // global names

namespace {
// Struct_140c60be0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c60be0_unk00_el {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c60be0_unk00_el) == 0x10, "Struct_140c60be0_unk00_el layout");
}

namespace {
// Struct_140c60be0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c60be0_a1 {
    Struct_140c60be0_unk00_el* entries;   // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    int firstFreeIndex;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140c60be0_a1) == 0x28, "Struct_140c60be0_a1 layout");
}
struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

extern "C" long long sub_140c60be0(Struct_140c60be0_a1* self) {
    long long result = self->firstFreeIndex;
    if ((int)result != -1) {
        self->firstFreeIndex = self->entries[result].unk08;
        return result;
    }
    unsigned int unk08 = self->count;
    if (unk08 == (self->capacityAndFlags & 0x3fffffffu))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)self, 0x10);
    ++*(int*)&self->count;
    return unk08;
}
