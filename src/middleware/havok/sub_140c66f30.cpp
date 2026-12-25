// name: hkSerializeMultiMap<hkDataObject_Handle,Copier::PointerPatch,hkMap<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>,hkContainerHeapAllocator> >::getFreeIndex  // src: HAVOK_SDK (matching code (stage gap, score 0.944))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c66f30: free-list pop of a growable 0x18-stride array (grow via sub_140aa3780 when full).
#include "global_names.h"  // global names

namespace {
// Struct_140c66f30_p_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c66f30_p_el {
    unsigned char unk00[0x10];          // 00
    int unk10;                          // 10
    unsigned char _pad_14[0x4];         // 14
};
}

namespace {
// Struct_140c66f30_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c66f30_p {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    unsigned int unk0C;                 // 0C
    unsigned char _pad_10[0x10];
    int unk20;  // 20
};
static_assert(sizeof(Struct_140c66f30_p) == 0x24, "Struct_140c66f30_p layout");
}

namespace {
// Struct_140c66f30_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c66f30_v4 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140c66f30_v4) == 0x14, "Struct_140c66f30_v4 layout");
}
struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

extern "C" long long sub_140c66f30(Struct_140c66f30_p* p) {
    int result = p->unk20;
    if (result != -1) {
        p->unk20 = ((Struct_140c66f30_p_el*)(*(char**)p))[(long long)result].unk10;
        return result;
    }
    unsigned unk08 = p->unk08;
    if ((int)unk08 == (int)(p->unk0C & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)p, 0x18);
    Struct_140c66f30_v4* freeElement = (Struct_140c66f30_v4*)&((Struct_140c66f30_p_el*)(*(char**)p))[(long long)p->unk08];
    if (freeElement)
        freeElement->unk10 = -1;
    ++p->unk08;
    return unk08;
}
