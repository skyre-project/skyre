// name: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::TreeTreeNodePairCollector::addLeaf  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x1 of hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::TreeTreeCollector; Havok's name for it)
// sub_141139590: push a 16-byte {a2,a3} pair onto the array at obj+8 (grow when full); returns 0.
#include "global_names.h"  // global names

namespace {
// Struct_141139590_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141139590_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_141139590_unk00_el) == 0x10, "Struct_141139590_unk00_el layout");
}

namespace {
struct Struct_141139590_arr;
}
namespace {
// Struct_141139590_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141139590_self {
    unsigned char _pad_0[0x8];
    Struct_141139590_arr* pairArray;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141139590_self) == 0x10, "Struct_141139590_self layout");
}

namespace {
// Struct_141139590_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141139590_arr {
    Struct_141139590_unk00_el* pairs;   // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141139590_arr) == 0x10, "Struct_141139590_arr layout");
}
struct ArrData;
namespace {
struct Pair16 {
    __int64 a, b;
};
}
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_141139590(Struct_141139590_self* self, __int64 firstNode /* src: GUESS (medium) */, __int64 secondNode /* src: GUESS (medium) */) {
    Struct_141139590_arr* arr = self->pairArray;
    Pair16 v = {firstNode, secondNode};
    if (arr->count == (arr->capacityAndFlags & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)arr, 16);
    char* unk00 = (char*)(arr->pairs)[(__int64)arr->count].unk00;
    if (unk00)
        *(Pair16*)unk00 = v;
    ++arr->count;
    return (unsigned int)(unsigned char)(0);
}
