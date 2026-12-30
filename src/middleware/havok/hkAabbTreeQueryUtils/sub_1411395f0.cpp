// name: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned int>::TreeTreeNodePairCollector::addLeaf  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x1 of hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned int>::TreeTreeCollector; Havok's name for it)
// Appends a 16-byte (a2,a3) pair to the array at *(a1+8); grows via sub_140aa3780 when full.
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411395f0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411395f0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1411395f0_unk00_el) == 0x10, "Struct_1411395f0_unk00_el layout");
}

namespace {
struct Struct_1411395f0_rbx;
}
namespace {
// Struct_1411395f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411395f0_a1 {
    unsigned char _pad_0[0x8];
    Struct_1411395f0_rbx* pairArray;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411395f0_a1) == 0x10, "Struct_1411395f0_a1 layout");
}

namespace {
// Struct_1411395f0_rbx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411395f0_rbx {
    Struct_1411395f0_unk00_el* pairs;   // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411395f0_rbx) == 0x10, "Struct_1411395f0_rbx layout");
}

extern "C" char DAT_1420bce08[];

struct ArrData;
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

namespace {
struct Pair16 {
    unsigned long long lo, hi;
};
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_1411395f0(Struct_1411395f0_a1* self, unsigned long long leafA, unsigned long long leafB) {
    Struct_1411395f0_rbx* rbx = self->pairArray;
    Pair16 v;
    v.lo = leafA;
    v.hi = leafB;
    if (rbx->count == (int)(rbx->capacityAndFlags & 0x3fffffffu))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)rbx, 0x10);
    Pair16* p = (Pair16*)((char*)(rbx->pairs)[rbx->count].unk00);
    if (p)
        *p = v;
    ++rbx->count;
    return (unsigned int)(unsigned char)(0);
}
