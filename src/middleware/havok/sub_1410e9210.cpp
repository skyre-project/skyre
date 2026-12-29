// name: hkpCompressedMeshShapeBuilder::getSubpartKey  // src: GUESS (confidence: low) (looks up a subpart by number, works out its transform and returns its part of the shape key)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410e9210: table-indexed lookup that seeds a default 48-byte block, calls sub_1410e6a40, then either returns sub_1411132b0's result or dispatches via the global vtable slot +0x20.
#include <intrin.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
#include "types/hkpCompressedMeshShape__ConvexPiece.h"

namespace {
// Struct_1410e9210_unk78_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e9210_unk78_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_1410e9210_unk78_el) == 0x30, "Struct_1410e9210_unk78_el layout");
}

namespace {
// Struct_1410e9210_v7: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e9210_v7 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410e9210_v7) == 0x28, "Struct_1410e9210_v7 layout");
}

namespace {
// Struct_1410e9210_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410e9210_a1 {
    unsigned char _pad_0[0x78];
    Struct_1410e9210_unk78_el* unk78;  // 78
    unsigned char _pad_80[0x38];
    void* unkB8;  // B8
    unsigned char _pad_C0[0x8];
    float unkC8;  // C8
    unsigned char _pad_CC[0x4];
};
static_assert(sizeof(Struct_1410e9210_a1) == 0xD0, "Struct_1410e9210_a1 layout");
}

namespace {
struct Slot11 {
    long long q;
    int a;
    int b;
};
struct Slot14 {
    long long q;
    int a;
    int b;
};
}

extern "C" char DAT_1420bce08[];
extern "C" char DAT_1419ba510[];
extern "C" char DAT_141829440[];
extern "C" void hkpCompressedMeshShape_Chunk_getVertices(void* p, float f, void* a, void* b);  // 1410e6a40
extern "C" long long hkGeometryUtility_CreateGeometryFromHull(void* a, void* b);  // 1411132b0

struct Opaque_1410e9210_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_1410e9210(Struct_1410e9210_a1* self /* src: GUESS (medium) */, int a2, Opaque_1410e9210_a3* geometryOut /* src: GUESS (medium) */) {
    char* unkB8 = (char*)self->unkB8;
    // splitlocal_fix: retail stack record rsp+0x40..0x70 {v17 +0x0, v18 +0x10, v19 +0x20} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v17[0x0 + 0x30];
    using slf_v17_t0 = __m128;
    slf_v17_t0& v17 = *reinterpret_cast<slf_v17_t0*>(slf_v17 + 0x0 + 0x0);
    static_assert(sizeof(slf_v17_t0) <= 0x10, "splitlocal_fix: v17 overruns its retail slot");
    using slf_v17_t1 = __m128;
    slf_v17_t1& rotation = *reinterpret_cast<slf_v17_t1*>(slf_v17 + 0x0 + 0x10);
    static_assert(sizeof(slf_v17_t1) <= 0x10, "splitlocal_fix: v18 overruns its retail slot");
    using slf_v17_t2 = __m128;
    slf_v17_t2& translation = *reinterpret_cast<slf_v17_t2*>(slf_v17 + 0x0 + 0x20);
    static_assert(sizeof(slf_v17_t2) <= 0x10, "splitlocal_fix: v19 overruns its retail slot");
    v17 = _mm_setzero_ps();
    rotation = *(__m128*)kVec4_0_0_0_1_copy2;
    translation = *(__m128*)kVec4_1;
    unsigned short transformIndex = *(unsigned short*)&((hkpCompressedMeshShape__ConvexPiece*)unkB8)[a2].transformIndex;
    if (transformIndex != 0xFFFF) {
        Struct_1410e9210_v7* unk00 = (Struct_1410e9210_v7*)(self->unk78)[transformIndex].unk00;
        v17 = *(__m128*)unk00;
        rotation = *(__m128*)unk00->unk10;
        translation = *(__m128*)unk00->unk20;
    }
    unsigned short referenceIndex = *(unsigned short*)&((hkpCompressedMeshShape__ConvexPiece*)unkB8)[a2].reference;
    if (referenceIndex != 0xFFFF)
        a2 = referenceIndex;
    float f = self->unkC8;
    Slot11 slot;
    slot.q = 0;
    slot.a = 0;
    slot.b = 0x80000000u;
    hkpCompressedMeshShape_Chunk_getVertices((char*)&((hkpCompressedMeshShape__ConvexPiece*)unkB8)[a2], f, &v17, &slot);
    Slot14 v14;
    v14.q = slot.q;
    v14.a = slot.a;
    v14.b = 0x10;
    long long result = hkGeometryUtility_CreateGeometryFromHull(&v14, geometryOut);
    slot.a = 0;
    if (slot.b >= 0)
        return ((long long (*)(hkMemoryAllocator*, long long, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, slot.q, ((unsigned int)slot.b & 0x3fffffffu) << 4);
    return result;
}
