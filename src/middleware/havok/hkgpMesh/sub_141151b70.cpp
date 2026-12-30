// name: hkgpMesh::CollideShapeTriangle::addLeaf  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.286, 1 matched callees agree; declared float hkgpMesh::CollideShapeTriangle::addLeaf(hkAabbTree<hkAabbTreeData::hkAabbTreeAabb,unsigned int>::Node const *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141151b70: hkgpMesh triangle-shape ray/plane test; appends shape to array when hit (returns 1.0f on hit, 0.0f on miss).
#include "types/hkgpMesh__CollideShapeTriangle.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141151b70_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141151b70_a2 {
    unsigned char _pad_0[0x20];
    void* triangle;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141151b70_a2) == 0x28, "Struct_141151b70_a2 layout");
}

namespace {
// Struct_141151b70_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141151b70_v12 {
    void* entries;                        // 00  src: GUESS (medium)
    int index;                          // 08  src: GUESS (low)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141151b70_v12) == 0x10, "Struct_141151b70_v12 layout");
}

struct ArrData;

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_141864da0[];
extern "C" char DAT_141b5c730[];
extern "C" float DAT_141b5bdb0;
extern "C" char DAT_141a98f70[];
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" float sub_141151b70(hkgpMesh__CollideShapeTriangle* self /* src: GUESS (medium) */, Struct_141151b70_a2* query /* src: GUESS (medium) */) {
    __m128* unk20 = (__m128*)query->triangle;
    __m128 planeNormal = unk20[4];
    __m128 negatedNormal = _mm_xor_ps(unk20[4], *(__m128*)kMask_AllS);
    __m128 negatedDist = _mm_xor_ps(_mm_load_ss(&self->unk08), *(__m128*)kMask_AllS_copy3);
    float planeScale = _mm_cvtss_f32(negatedDist);
    float clampedScale = (planeScale >= kFloat_1em6_copy2) ? planeScale : *(float*)&(*(unsigned*)& planeScale = 0x358637BDu);
    float splatScale = _mm_cvtss_f32(_mm_shuffle_ps(_mm_set_ss(clampedScale), _mm_set_ss(clampedScale), 0));
    __m128 supportPoint;

    {
        char* obj = self->supportShape;
        (*(void (**)(void*, void*, void*))(*(char**)obj + 0x10))(obj, &planeNormal, &supportPoint);
    }
    __m128 supportProduct = _mm_mul_ps(unk20[4], supportPoint);
    float r1 = (_mm_cvtss_f32(_mm_shuffle_ps(supportProduct, supportProduct, 0xAA)) + unk20[4].m128_f32[3]) + (_mm_cvtss_f32(_mm_shuffle_ps(supportProduct, supportProduct, 0x55)) + _mm_cvtss_f32(supportProduct));
    if (r1 < splatScale)
        return 1.0f;

    {
        char* obj = self->supportShape;
        (*(void (**)(void*, void*, void*))(*(char**)obj + 0x10))(obj, &negatedNormal, &supportPoint);
    }
    __m128 oppositeProduct = _mm_mul_ps(unk20[4], supportPoint);
    float r2 = (_mm_cvtss_f32(_mm_shuffle_ps(oppositeProduct, oppositeProduct, 0xAA)) + unk20[4].m128_f32[3]) + (_mm_cvtss_f32(_mm_shuffle_ps(oppositeProduct, oppositeProduct, 0x55)) + _mm_cvtss_f32(oppositeProduct));
    if (r2 > (0.0f - splatScale))
        return 1.0f;

    char* unk10 = self->unk10;
    long long unk29 = self->unk29;
    char* unk18 = self->supportShape;
    void* planeCollector[2];
    planeCollector[0] = hkgpMesh_TriangleShape_vftable;
    planeCollector[1] = unk20;
    float r3 = (*(float (**)(void*, void*, void*, long long))(*(char**)unk10 + 8))(unk10, unk18, planeCollector, unk29);
    if (r3 > self->unk08)
        return 1.0f;

    self->unk28 = 1;
    Struct_141151b70_v12* object = (Struct_141151b70_v12*)self->unk20;
    if (object) {
        if (object->index == (object->capacityAndFlags & 0x3FFFFFFF))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)object, 8);
        int idx = object->index;
        void** arr = (void**)object->entries;
        arr[idx] = unk20;
        (object->index)++;
        return 1.0f;
    }
    return 0.0f;
}
