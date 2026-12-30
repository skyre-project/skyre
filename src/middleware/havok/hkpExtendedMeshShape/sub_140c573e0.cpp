// name: hkpExtendedMeshShape::addTrianglesSubpart  // src: LE_MAP (?addTrianglesSubpart@hkpExtendedMeshShape@@UAEXABUTrianglesSubpart@1@@Z, matched by vtable slot 0xd of hkpExtendedMeshShape; was: hkpExtendedMeshShape::addTrianglesSubpart (src: FNV_XBOX_PDB))
// locals: src: GUESS (confidence: medium) (named from their use)
// Copies a 0xA0-byte record into sub_140c58850's buffer, blends two SSE vectors against the clamp bounds, and accumulates the sub_140c589b0 result into a1[0x13].
#include "types/hkpExtendedMeshShape__TrianglesSubpart.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c573e0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c573e0_a2 {
    unsigned char unk00[0x10];          // 00  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x50];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x10];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x10];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unk90[0x8];           // 90  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c573e0_a2) == 0x98, "Struct_140c573e0_a2 layout");
}

namespace {
// Struct_140c573e0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c573e0_a1 {
    unsigned char _pad_0[0x108];
    int trianglesSubpartCount;  // 108  src: GUESS (medium)
    unsigned char _pad_10C[0x2C];
    int childShapeCount;                         // 138  src: GUESS (medium)
    unsigned char triangleRadius[0x4];          // 13C  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c573e0_a1) == 0x140, "Struct_140c573e0_a1 layout");
}

namespace {
// Struct_140c573e0_d: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c573e0_d {
    unsigned char unk0;  // 0
    unsigned char _pad_1[0xF];
    unsigned char unk10;  // 10
    unsigned char _pad_11[0xF];
    double userData;                       // 20  src: GUESS (medium)
    unsigned int numTriangleShapes;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    long long vertexBase;                    // 30  src: GUESS (medium)
    int numVertices;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
    long long indexBase;                    // 40  src: GUESS (medium)
    unsigned short vertexStriding;               // 48  src: GUESS (medium)
    unsigned char _pad_4A[0x2];
    unsigned int triangleOffset;                 // 4C  src: GUESS (medium)
    unsigned short indexStriding;               // 50  src: GUESS (medium)
    unsigned char stridingType;                // 52  src: GUESS (medium)
    unsigned char flipAlternateTriangles;                // 53  src: GUESS (medium)
    unsigned char _pad_54[0xC];
    unsigned char unk60;  // 60
    unsigned char _pad_61[0xF];
    unsigned char unk70;  // 70
    unsigned char _pad_71[0xF];
    unsigned char unk80;  // 80
    unsigned char _pad_81[0xF];
    unsigned char unk90;  // 90
    unsigned char _pad_91[0x7];
};
static_assert(sizeof(Struct_140c573e0_d) == 0x98, "Struct_140c573e0_d layout");
}

extern "C" void* hkpExtendedMeshShape_expandTrianglesSubparts(void*);  // 140c58850
extern "C" void hkpExtendedMeshShape_calcAabbExtents_581a0(void*, void*, unsigned int);  // 140c581a0
extern "C" int hkpExtendedMeshShape_getNumChildShapesInTrianglesSubpart(void*, hkpExtendedMeshShape__TrianglesSubpart*, unsigned int);  // 140c589b0
extern "C" char DAT_1419ba490[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140c573e0(__m128* self, hkpExtendedMeshShape__TrianglesSubpart* part) {
    Struct_140c573e0_d* d = (Struct_140c573e0_d*)hkpExtendedMeshShape_expandTrianglesSubparts(self);
    _mm_storeu_ps((float*)&d->unk0, _mm_loadu_ps((float*)((Struct_140c573e0_a2*)part)->unk00));
    _mm_storeu_ps((float*)&d->unk10, _mm_loadu_ps((float*)((Struct_140c573e0_a2*)part)->unk10));
    d->userData = *(double*)&part->userData;
    unsigned int unk28 = part->numTriangleShapes;
    d->numTriangleShapes = unk28;
    d->vertexBase = *(int64_t*)&part->vertexBase;
    d->numVertices = part->numVertices;
    d->indexBase = *(int64_t*)&part->indexBase;
    d->vertexStriding = part->vertexStriding;
    d->triangleOffset = *(uint32_t*)&part->triangleOffset;
    d->indexStriding = part->indexStriding;
    d->stridingType = *(uint8_t*)&part->stridingType;
    d->flipAlternateTriangles = *(uint8_t*)&part->flipAlternateTriangles;
    *(__m128*)&d->unk60 = *(__m128*)((Struct_140c573e0_a2*)part)->unk60;
    *(__m128*)&d->unk70 = *(__m128*)((Struct_140c573e0_a2*)part)->unk70;
    *(__m128*)&d->unk80 = *(__m128*)((Struct_140c573e0_a2*)part)->unk80;
    *(__m128*)&d->unk90 = *(__m128*)((Struct_140c573e0_a2*)part)->unk90;

    __m128 partExtents[2];
    __m128 halfExtent = self[0xD];
    __m128 currentMinimum = _mm_sub_ps(self[0xE], halfExtent);
    __m128 currentMaximum = _mm_add_ps(halfExtent, self[0xE]);
    hkpExtendedMeshShape_calcAabbExtents_581a0(d, partExtents, unk28);

    __m128 t = _mm_load_ss((float*)((Struct_140c573e0_a1*)self)->triangleRadius);
    __m128 radiusVector = _mm_shuffle_ps(t, t, 0);
    unsigned int subpartIndex = ((Struct_140c573e0_a1*)self)->trianglesSubpartCount - 1;
    __m128 newMaximum = _mm_max_ps(currentMaximum, _mm_add_ps(partExtents[1], radiusVector));
    __m128 newMinimum = _mm_min_ps(currentMinimum, _mm_sub_ps(partExtents[0], radiusVector));
    self[0xE] = _mm_mul_ps(_mm_add_ps(newMaximum, newMinimum), *(__m128*)hkQuadRealHalf);
    self[0xD] = _mm_mul_ps(_mm_sub_ps(newMaximum, newMinimum), *(__m128*)hkQuadRealHalf);

    int result = hkpExtendedMeshShape_getNumChildShapesInTrianglesSubpart(self, part, subpartIndex);
    ((Struct_140c573e0_a1*)self)->childShapeCount += result;
    return result;
}
