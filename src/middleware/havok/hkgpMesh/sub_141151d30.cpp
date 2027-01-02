// name: hkgpMesh::NearestFeaturePolicy::addLeaf  // src: LE_MAP (?addLeaf@NearestFeaturePolicy@hkgpMesh@@UAEMPBUNode@?$hkAabbTree@UhkAabbTreeAabb@hkAabbTreeData@@I@@@Z, matched by vtable slot 0x1 of hkgpMesh::NearestFeaturePolicy)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141151d30: calls sub_141121ec0 on a2->[0x20] sub-pointers; if result < this->+0x20, stores result, two __m128 outs, and source ptr into this.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkgpMesh__NearestFeaturePolicy.h"
#include <intrin.h>

namespace {
// Struct_141151d30_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141151d30_a2 {
    unsigned char _pad_0[0x20];
    char* triangle;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141151d30_a2) == 0x28, "Struct_141151d30_a2 layout");
}

namespace {
// Struct_141151d30_v2_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141151d30_v2::unk10; class not known)
struct Struct_141151d30_v2_unk10 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141151d30_v2_unk10) == 0x28, "Struct_141151d30_v2_unk10 layout");
}

namespace {
// Struct_141151d30_v2_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141151d30_v2::unk18; class not known)
struct Struct_141151d30_v2_unk18 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141151d30_v2_unk18) == 0x28, "Struct_141151d30_v2_unk18 layout");
}

namespace {
// Struct_141151d30_v2_unk20: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141151d30_v2::unk20; class not known)
struct Struct_141151d30_v2_unk20 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141151d30_v2_unk20) == 0x28, "Struct_141151d30_v2_unk20 layout");
}

namespace {
// Struct_141151d30_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141151d30_v2 {
    unsigned char _pad_0[0x10];
    Struct_141151d30_v2_unk10* vertexA;   // 10  src: GUESS (low)
    Struct_141151d30_v2_unk18* vertexB;   // 18  src: GUESS (low)
    Struct_141151d30_v2_unk20* vertexC;   // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_141151d30_v2) == 0x28, "Struct_141151d30_v2 layout");
}

extern "C" float hkGeometryProcessing_squaredDistanceFromPointToTriangle(void* out, void* a, void* b, void* c, void* o1, void* o2);  // 141121ec0

extern "C" float sub_141151d30(hkgpMesh__NearestFeaturePolicy* s, Struct_141151d30_a2* query /* src: GUESS (medium) */) {
    Struct_141151d30_v2* unk20 = (Struct_141151d30_v2*)query->triangle;
    __m128 normalOut, baryOut;
    float distanceSquared = hkGeometryProcessing_squaredDistanceFromPointToTriangle(&s->unk10,
                                                                                    &unk20->vertexA->unk20,
                                                                                    &unk20->vertexB->unk20,
                                                                                    &unk20->vertexC->unk20,
                                                                                    &normalOut, &baryOut);
    if (distanceSquared < s->nearestDistanceSquared) {
        s->nearestDistanceSquared = distanceSquared;
        (*(__m128*)&s->unk30) = normalOut;
        (*(__m128*)&s->unk40) = baryOut;
        s->unk50 = (char*)unk20;
    }
    return s->nearestDistanceSquared;
}
