// name: BSTArray<BSShadowLight::ShadowMapData,BSTArrayHeapAllocator>::ConstructDefaultItems  // src: FO4_PDB (order: between 14155c850 and 14155df50; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 210, here 199)
// sub_14155da30 -- default-construct elements [start, start+count) of a 0xf0-byte element array
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "skd_ints.h"

namespace {
// Struct_14155da30_elem_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14155da30_elem_2 {
    unsigned char _pad_0[0x5C];
    unsigned char planes[0x4];  // 5C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14155da30_elem_2) == 0x60, "Struct_14155da30_elem_2 layout");
}

namespace {
// Struct_14155da30_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14155da30_elem {
    unsigned char _pad_0[0x40];
    unsigned long long shadowCamera;           // 40  src: GUESS (medium)
    unsigned long long accumulator;           // 48  src: GUESS (medium)
    unsigned long long unk50;           // 50
    unsigned int unk58;                 // 58
    unsigned char _pad_5C[0x60];
    unsigned int planeMask;                 // BC  src: GUESS (low)
    unsigned int basePlaneMask;                 // C0  src: GUESS (low)
    unsigned char _pad_C4[0x8];
    unsigned char unkCC[0x8];           // CC  src: SHAPE (embedded object: address only)
    unsigned char unkD4[0x8];           // D4  src: SHAPE (embedded object: address only)
    unsigned int unkDC;                 // DC
    unsigned long long unkE0;           // E0
    unsigned short unkE8;               // E8
    unsigned char _pad_EA[0x6];
};
static_assert(sizeof(Struct_14155da30_elem) == 0xF0, "Struct_14155da30_elem layout");
}

extern "C" void* NiPlane_ctor_f7430(void* p);  // 140ef7430
extern "C" void sub_14155da30(s64* arr /* src: GUESS (medium) */, unsigned start /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    if (count != 0) {
        Struct_14155da30_elem* elem = &((Struct_14155da30_elem*)(*arr))[(unsigned long long)start];  // src: GUESS (medium) first element address
        u64 remaining = count;  // src: GUESS (high) loop counter
        do {
            // reset the element's scalar fields
            elem->shadowCamera = 0;
            elem->accumulator = 0;
            elem->unk50 = 0xffffffffffffffffULL;
            elem->unk58 = 0;
            char* sub = (char*)((Struct_14155da30_elem_2*)elem)->planes;  // src: GUESS (medium) first of six 16-byte sub-objects
            s64 k = 6;  // src: GUESS (high) inner loop counter
            do {
                // default-construct each 16-byte sub-object
                NiPlane_ctor_f7430(sub);
                sub += 0x10;
                k--;
            } while (k != 0);
            elem->planeMask = 0x3f;
            elem->basePlaneMask = 0x3f;
            *(unsigned long long*)elem->unkCC = 0;
            *(unsigned long long*)elem->unkD4 = 0;
            elem->unkDC = 0;
            elem->unkE0 = 0;
            elem->unkE8 = 0x100;
            ++elem;
            remaining--;
        } while (remaining != 0);
    }
}
