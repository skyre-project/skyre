// name: hkgpMeshInternals::TriangleOverlap::addLeaf  // src: LE_MAP (?addLeaf@TriangleOverlap@hkgpMeshInternals@@UAEMPBUNode@?$hkAabbTree@UhkAabbTreeAabb@hkAabbTreeData@@I@@@Z, matched by vtable slot 0x1 of hkgpMeshInternals::TriangleOverlap)
#include "types/hkgpMeshInternals__TriangleOverlap.h"
#include <intrin.h>

namespace {
// Struct_141151f60_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141151f60_a2 {
    unsigned char _pad_0[0x20];
    char* triangle;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141151f60_a2) == 0x28, "Struct_141151f60_a2 layout");
}

namespace {
// Struct_141151f60_r8_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141151f60_r8::unk10; class not known)
struct Struct_141151f60_r8_unk10 {
    unsigned char _pad_0[0x20];
    float unk20;  // 20
};
static_assert(sizeof(Struct_141151f60_r8_unk10) == 0x24, "Struct_141151f60_r8_unk10 layout");
}

namespace {
// Struct_141151f60_r8_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141151f60_r8::unk18; class not known)
struct Struct_141151f60_r8_unk18 {
    unsigned char _pad_0[0x20];
    float unk20;  // 20
};
static_assert(sizeof(Struct_141151f60_r8_unk18) == 0x24, "Struct_141151f60_r8_unk18 layout");
}

namespace {
// Struct_141151f60_r8_unk20: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141151f60_r8::unk20; class not known)
struct Struct_141151f60_r8_unk20 {
    unsigned char _pad_0[0x20];
    float unk20;  // 20
};
static_assert(sizeof(Struct_141151f60_r8_unk20) == 0x24, "Struct_141151f60_r8_unk20 layout");
}

namespace {
// Struct_141151f60_r8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141151f60_r8 {
    unsigned char _pad_0[0x10];
    Struct_141151f60_r8_unk10* vertexA;   // 10  src: GUESS (medium)
    Struct_141151f60_r8_unk18* vertexB;   // 18  src: GUESS (medium)
    Struct_141151f60_r8_unk20* vertexC;   // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141151f60_r8) == 0x28, "Struct_141151f60_r8 layout");
}
extern "C" int hkGeometryProcessing_checkTrianglesIntersection(void* a, void* b);  // 141120070
extern "C" float sub_141151f60(hkgpMeshInternals__TriangleOverlap* self, Struct_141151f60_a2* overlapCtx /* src: GUESS (medium) */) {
    Struct_141151f60_r8* r8 = (Struct_141151f60_r8*)overlapCtx->triangle;
    __m128 v[3];
    v[0] = _mm_load_ps(&r8->vertexA->unk20);
    v[1] = _mm_load_ps(&r8->vertexB->unk20);
    v[2] = _mm_load_ps(&r8->vertexC->unk20);
    int r = hkGeometryProcessing_checkTrianglesIntersection(&self->unk10, v);
    int old = self->unk08;
    bool zero = ((r | old) == 0);
    self->unk08 = old | r;
    if (zero) return 1.0f;
    return 0.0f;
}
