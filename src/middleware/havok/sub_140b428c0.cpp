// name: hkpFaceVertexIndices_AddFace  // src: GUESS (confidence: medium) (adds a face's vertex count and its 16-bit vertex indices to the two arrays)
// Appends a polygon vertex count and strided vertex indices into array buffers.
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140b428c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b428c0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b428c0_a1) == 0x28, "Struct_140b428c0_a1 layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    int cap;
};

extern "C" void* DAT_1420bce08;
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

}  // namespace
extern "C" void sub_140b428c0(Struct_140b428c0_a1* a1, const unsigned short* a2, int a3) {
    ArrData* countsArr = (ArrData*)&a1->unk20;
    if (countsArr->size == (countsArr->cap & 0x3FFFFFFF)) {
        hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, countsArr, 1);
    }
    *((unsigned char*)countsArr->data + countsArr->size) = a3;
    ++countsArr->size;

    if (a3 > 0) {
        ArrData* idxArr = (ArrData*)&a1->unk10;
        long long count = (unsigned int)a3;
        do {
            unsigned short val = *a2;
            if (idxArr->size == (idxArr->cap & 0x3FFFFFFF)) {
                hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, idxArr, 2);
            }
            a2 += 2;
            *((unsigned short*)idxArr->data + idxArr->size) = val;
            ++idxArr->size;
            --count;
        } while (count != 0);
    }
}
