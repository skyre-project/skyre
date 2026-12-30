// name: hkpCompressedMeshShape::getConvexPieceAabb  // src: HAVOK_SDK (between matched neighbours of the same object 0.851; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpCompressedMeshShape::getConvexPieceAabb(hkpCompressedMeshShape::ConvexPiece const &,hkAabb &))
// sub_1410e6440: builds a 48-byte record from a1's table (or defaults), resolves via sub_1410e6a40/sub_140aa7bb0, and dispatches a virtual release on the global DAT_1420bce08.
#include "types/hkAabb.h"
#include "types/hkpCompressedMeshShape__ConvexPiece.h"
#include "types/hkpCompressedMeshShape.h"
#include <intrin.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410e6440_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e6440_data_el {
    unsigned char transform[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_1410e6440_data_el) == 0x30, "Struct_1410e6440_data_el layout");
}

namespace {
// Struct_1410e6440_data_el_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e6440_data_el_2 {
    unsigned char convexPiece[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x48];
};
static_assert(sizeof(Struct_1410e6440_data_el_2) == 0x50, "Struct_1410e6440_data_el_2 layout");
}

namespace {
// Struct_1410e6440_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e6440_p {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char scale[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410e6440_p) == 0x28, "Struct_1410e6440_p layout");
}

extern "C" void hkpCompressedMeshShape_Chunk_getVertices(void*, float, void*, void*);  // 1410e6a40
extern "C" void ComputeAABBFromPoints(void*, int, void*);  // 140aa7bb0
extern "C" char DAT_1420bce08[];
extern "C" char DAT_1419ba510[];
extern "C" char DAT_141829440[];

namespace {
struct alignas(16) Local {
    void* v9;
    int v10;
    int v11;
    __m128 v12;
    __m128 v13;
    __m128 v14;
};
}

extern "C" void sub_1410e6440(hkpCompressedMeshShape* self, hkpCompressedMeshShape__ConvexPiece* piece, hkAabb* bounds) {
    Local s;
    unsigned short transformIndex = piece->transformIndex;
    s.v12 = _mm_setzero_ps();
    s.v13 = *(__m128*)kVec4_0_0_0_1_copy2;
    s.v14 = *(__m128*)kVec4_1;
    if (transformIndex != 0xFFFF) {
        Struct_1410e6440_p* p = (Struct_1410e6440_p*)((Struct_1410e6440_data_el*)self->transforms.data)[transformIndex].transform;
        s.v12 = *(__m128*)p;
        s.v13 = *(__m128*)p->rotation;
        s.v14 = *(__m128*)p->scale;
    }
    unsigned short reference = piece->reference;
    float tol = self->error;  // retail: xmm1, the callee's 2nd parameter (was a "dead" volatile load, rdx = a2 passed instead; 2026-11-12)
    s.v9 = 0;
    s.v10 = 0;
    s.v11 = 0x80000000u;
    void* unk00;
    if (reference == 0xFFFF)
        unk00 = piece;
    else
        unk00 = ((Struct_1410e6440_data_el_2*)self->convexPieces.data)[reference].convexPiece;
    hkpCompressedMeshShape_Chunk_getVertices(unk00, tol, &s.v12, &s.v9);
    ComputeAABBFromPoints(s.v9, s.v10, bounds);
    s.v10 = 0;
    if (s.v11 >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(s.v9, (unsigned)((s.v11 & 0x3fffffff) << 4));
}
