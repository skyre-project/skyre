// name: hkpCompressedMeshShapeBuilder::addConvexPiece_WithMaterial  // src: GUESS (confidence: medium) (addConvexPiece, then adds empty material entries for the new pieces)
// sub_1410e78e0: calls sub_1410e7460 and appends 0xFFFFFFFF entries to array at +0xC0
#include "types/Struct_1410e7460.h"
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_1410e78e0_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410e78e0_a0 {
    unsigned char _pad_0[0xD0];
    unsigned char unkD0;  // D0
};
}

namespace {
// Struct_1410e78e0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e78e0_a1 {
    unsigned char _pad_0[0xC0];
    unsigned char unkC0[0x8];  // C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410e78e0_a1) == 0xC8, "Struct_1410e78e0_a1 layout");
}

namespace {
struct ArrData {
    uint32_t* data;
    int size;
    int cap;
};
}  // namespace

extern "C" void* DAT_1420bce08;
extern "C" bool sub_1410e7460(float* a1, Struct_1410e7460* a2, void* a3);
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

struct Opaque_1410e78e0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" bool sub_1410e78e0(Struct_1410e78e0_a1* a1, Struct_1410e7460* a2, Opaque_1410e78e0_a3* a3) {
    bool res = sub_1410e7460((float*)a1, a2, a3);
    if (res && ((Struct_1410e78e0_a0*)a1)->unkD0 != 0) {
        ArrData* arr = (ArrData*)a1->unkC0;
        int oldSize = arr->size;
        int addCount = a2->unk18;
        int newSize = oldSize + addCount;
        int cap = arr->cap & 0x3FFFFFFF;
        if (cap < newSize) {
            int newCap = cap * 2;
            if (newSize < newCap)
                newSize = newCap;
            hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, arr, newSize, 4);
        }
        arr->size += addCount;
        for (int i = oldSize; i < arr->size; ++i) {
            arr->data[i] = 0xFFFFFFFF;
        }
    }
    return res;
}
