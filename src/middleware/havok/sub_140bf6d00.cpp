// name: hkMatrixNm::set  // src: HAVOK_SDK (declared in hkMatrixNm.h; sets the size and copies the values into padded columns)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bf6d00: conditional array resize on (a2,a3) change, then tail-call sub_140bf8300.
#include "global_names.h"  // global names

namespace {
// Struct_140bf6d00_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bf6d00_p {
    void* elements;                        // 00  src: GUESS (medium)
    int elementCount;                          // 08  src: GUESS (medium)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
    unsigned int numRows;                 // 10  src: GUESS (low)
    unsigned int numCols;                 // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140bf6d00_p) == 0x18, "Struct_140bf6d00_p layout");
}
struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkMatrixNm_setElements(unsigned int a, unsigned int b, void* c, void* d);  // 140bf8300

struct Opaque_140bf6d00_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140bf6d00(Struct_140bf6d00_p* self, unsigned int numRows, unsigned int numCols, Opaque_140bf6d00_a4* packed /* src: GUESS (medium) */) {
    Struct_140bf6d00_p* p = self;
    if (numCols != p->numCols || numRows != p->numRows) {
        int capacity = p->capacityAndFlags & 0x3FFFFFFF;
        int unk08 = (int)numCols * (((int)(numRows + 3)) >> 2);
        if (capacity < unk08) {
            int doubledCapacity = 2 * capacity;
            int newCapacity = unk08;
            if (unk08 < doubledCapacity)
                newCapacity = doubledCapacity;
            hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)self, newCapacity, 0x10);
        }
        p->elementCount = unk08;
        p->numRows = numRows;
        p->numCols = numCols;
    }
    hkMatrixNm_setElements(numRows, numCols, packed, self->elements);
}
