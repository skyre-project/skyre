// name: hkpFaceVertexIndices_AddFace  // src: GUESS (confidence: medium) (adds a face's vertex count and its 16-bit vertex indices to the two arrays)
// Appends a polygon vertex count and strided vertex indices into array buffers.
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140b428c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b428c0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char indices[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char vertexCounts[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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
extern "C" void sub_140b428c0(Struct_140b428c0_a1* self /* src: GUESS (medium) */, const unsigned short* idxSrc /* src: GUESS (medium) */, int vertCount /* src: GUESS (medium) */) {
    ArrData* countsArr = (ArrData*)&self->vertexCounts;
    if (countsArr->size == (countsArr->cap & 0x3FFFFFFF)) {
        hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, countsArr, 1);
    }
    *((unsigned char*)countsArr->data + countsArr->size) = vertCount;
    ++countsArr->size;

    if (vertCount > 0) {
        ArrData* idxArr = (ArrData*)&self->indices;
        long long count = (unsigned int)vertCount;
        do {
            unsigned short val = *idxSrc;
            if (idxArr->size == (idxArr->cap & 0x3FFFFFFF)) {
                hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, idxArr, 2);
            }
            idxSrc += 2;
            *((unsigned short*)idxArr->data + idxArr->size) = val;
            ++idxArr->size;
            --count;
        } while (count != 0);
    }
}
