// name: hkThreadMemory::clearRow  // src: HAVOK_SDK (called from a matched function 0.722; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkThreadMemory::clearRow(int))
// sub_1410e1540: pop up to 4 nodes at a time from list[a2] into a stack buffer and hand it to vfunc+0x38 of a1->+8.
#include "types/hkThreadMemory.h"

namespace {
// Struct_1410e1540_a1_hh: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410e1540_a1_hh {
    unsigned char _pad_0[0x20];
    unsigned char freeListCounts[0x8];  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_1410e1540_a1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410e1540_a1_el {
    int numElements;                          // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];          // 04
};
}

namespace {
// Struct_1410e1540_rbx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410e1540_rbx {
    unsigned char _pad_0[0x18];
    void* elemPtr;                        // 18  src: GUESS (low)
    int numElements;                          // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1410e1540_rbx) == 0x28, "Struct_1410e1540_rbx layout");
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1410e1540(hkThreadMemory* threadMem /* src: GUESS (medium) */, int rowIdx /* src: GUESS (medium) */) {
    unsigned int rowSize = ((unsigned int*)&threadMem->row_to_size_lut[0])[(long long)rowIdx];
    long long result = 2LL * rowIdx;
    int edi = ((Struct_1410e1540_a1_el*)((Struct_1410e1540_a1_hh*)threadMem)->freeListCounts)[result].numElements;
    Struct_1410e1540_rbx* rbx = (Struct_1410e1540_rbx*)(&((unsigned long long*)threadMem)[result]);
    if (edi > 0) {
        do {
            int r10 = edi;
            if (r10 > 4)
                r10 = 4;
            void* freeBatch[4];
            for (long long j = 0; j < r10; j++) {
                void* elemPtr = rbx->elemPtr;
                if (elemPtr) {
                    --rbx->numElements;
                    rbx->elemPtr = *(void**)elemPtr;
                }
                freeBatch[j] = elemPtr;
            }
            edi -= r10;
            hkMemoryAllocator* obj = threadMem->memory;
            result = ((long long (*)(void*, void**, int, unsigned int))(*(hkMemoryAllocator_vtbl**)obj)->blockFreeBatch)(obj, freeBatch, r10, rowSize);
        } while (edi > 0);
    }
    return result;
}
