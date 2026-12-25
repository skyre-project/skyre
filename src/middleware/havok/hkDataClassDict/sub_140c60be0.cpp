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
    Struct_140c60be0_unk00_el* unk00;   // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned char _pad_10[0x10];
    int unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140c60be0_a1) == 0x28, "Struct_140c60be0_a1 layout");
}
struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

extern "C" long long sub_140c60be0(Struct_140c60be0_a1* self) {
    long long result = self->unk20;
    if ((int)result != -1) {
        self->unk20 = self->unk00[result].unk08;
        return result;
    }
    unsigned int unk08 = self->unk08;
    if (unk08 == (self->unk0C & 0x3fffffffu))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)self, 0x10);
    ++*(int*)&self->unk08;
    return unk08;
}
