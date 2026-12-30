// name: hkpCompressedMeshShape::getConvexPieceVertices  // src: GUESS (confidence: low) (takes the vertices of a convex piece, transformed by its own transform, and passes them on)
// sub_1410e6330: extract transformed subpart vertices and forward to sub_140aa7bb0
#include "types/hkMemoryAllocator.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410e6330_x78_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410e6330_x78_el {
    unsigned char transform[0x30];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1410e6330_xA8_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410e6330_xA8_el {
    unsigned char convexPiece[0x60];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1410e6330_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410e6330_a1 {
    unsigned char _pad_0[0x78];
    unsigned char transforms[0x30];          // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char convexPieces[0x20];          // A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float error;                        // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x54];
    unsigned char scaling[0x8];  // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410e6330_a1) == 0x128, "Struct_1410e6330_a1 layout");
}

namespace {
// Struct_1410e6330_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410e6330_a2 {
    unsigned char _pad_0[0x54];
    unsigned short pIndex;               // 54  src: GUESS (low)
    unsigned short tIndex;               // 56  src: GUESS (low)
};
static_assert(sizeof(Struct_1410e6330_a2) == 0x58, "Struct_1410e6330_a2 layout");
}

extern "C" void UnpackQuantizedVertices(void* src, float scale, void* xf, void* dst);  // 1410e6910
extern "C" void ComputeAABBFromPoints(void* pts, int count, __m128* outAabb);  // 140aa7bb0
extern "C" __m128 DAT_141829440;
extern "C" __m128 DAT_1419ba510;
extern "C" void* DAT_1420bce08;

namespace {
struct TempArray {
    void* data;
    int size;
    int capacityAndFlags;
};

struct Transform3x4 {
    __m128 row0;
    __m128 row1;
    __m128 row2;
};
}

extern "C" void sub_1410e6330(Struct_1410e6330_a1* shape /* src: GUESS (medium) */, Struct_1410e6330_a2* chunk /* src: GUESS (low) */, __m128* outAabb /* src: GUESS (medium) */) {
    uint16_t tIdx = chunk->tIndex;
    Transform3x4 xf;
    xf.row0 = _mm_setzero_ps();
    xf.row2 = kVec4_1;
    xf.row1 = kVec4_0_0_0_1_copy2;

    if (tIdx != 0xFFFF) {
        const __m128* src = (const __m128*)&((Struct_1410e6330_x78_el*)(*(uintptr_t*)&shape->transforms[0]))[(uint64_t)tIdx];
        xf.row0 = src[0];
        __m128 r1 = src[1];
        __m128 r2 = *(__m128*)&shape->scaling[0];
        xf.row1 = r1;
        xf.row2 = r2;
    }

    uint16_t pIdx = chunk->pIndex;
    TempArray arr;
    arr.data = nullptr;
    arr.size = 0;
    arr.capacityAndFlags = 0x80000000u;

    void* part = (pIdx == 0xFFFF)
                     ? (void*)chunk
                     : (void*)&((Struct_1410e6330_xA8_el*)(*(uintptr_t*)&shape->convexPieces[0]))[(uint64_t)pIdx];

    UnpackQuantizedVertices(part, shape->error, &xf, &arr);
    ComputeAABBFromPoints(arr.data, arr.size, outAabb);

    int cap = arr.capacityAndFlags;
    arr.size = 0;
    if (cap >= 0) {
        void** alloc = &hkContainerHeapAllocator_s_alloc;
        ((hkMemoryAllocator*)alloc)->bufFree(arr.data, (cap & 0x3FFFFFFF) << 4);
    }
}
