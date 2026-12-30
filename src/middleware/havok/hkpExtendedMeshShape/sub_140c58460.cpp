// name: hkpExtendedMeshShape::recalcAabbExtents  // src: HAVOK_SDK (called from a matched function 0.712; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpExtendedMeshShape::recalcAabbExtents(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// Bounds reduction over two child arrays; stores center (+0xE0) and half-extent (+0xD0) vectors.
#include "types/hkpExtendedMeshShape.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/hkpExtendedMeshShape__ShapesSubpart.h"

namespace {
// Struct_hkpExtendedMeshShape_trianglesSubparts_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkpExtendedMeshShape_trianglesSubparts_data_el {
    unsigned char unk00[0xA0];  // 00
};
}

namespace {
// Struct_140c58460_v7: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c58460_v7 {
    unsigned char _pad_0[0x10];
    unsigned char max[0x8];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140c58460_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c58460_a1 {
    unsigned char _pad_0[0xD0];
    unsigned char unkD0[0x10];          // D0  src: SHAPE (embedded object: address only)
    unsigned char unkE0[0x20];          // E0  src: SHAPE (embedded object: address only)
    char* unk100;                       // 100
    int unk108;                         // 108
    unsigned char _pad_10C[0x4];
    char* unk110;                       // 110
    int unk118;                         // 118
    unsigned char _pad_11C[0x20];
    unsigned char unk13C[0x4];  // 13C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c58460_a1) == 0x140, "Struct_140c58460_a1 layout");
}

extern "C" void hkpExtendedMeshShape_calcAabbExtents_581a0(void* a, void* out);  // 140c581a0
extern "C" void hkpExtendedMeshShape_calcAabbExtents_58390(void* a, void* out);  // 140c58390
extern "C" char DAT_141864da0[];
extern "C" char DAT_141867480[];
extern "C" char DAT_1419ba490[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c58460(hkpExtendedMeshShape* self) {
    hkpExtendedMeshShape* extendedMeshShape = self;
    unsigned index = 0;
    int innerIndex = 0;
    __m128 childAabb[2];  // retail: min/max pair (0x20) at rsp0-0x58; both callees write 0x20
    __m128& childBox = childAabb[0];
    __m128 minimum = *(__m128*)kVec4_3p40282e38;
    __m128 maximum = _mm_xor_ps(*(__m128*)kMask_AllS, *(__m128*)kVec4_3p40282e38);
    __m128 i = _mm_shuffle_ps(_mm_load_ss((float*)&(*(unsigned char(*)[4])(&extendedMeshShape->triangleRadius))), _mm_load_ss((float*)&(*(unsigned char(*)[4])(&extendedMeshShape->triangleRadius))), 0);
    while (innerIndex < extendedMeshShape->trianglesSubparts.size) {
        hkpExtendedMeshShape_calcAabbExtents_581a0((char*)&((Struct_hkpExtendedMeshShape_trianglesSubparts_data_el*)extendedMeshShape->trianglesSubparts.data)[(long long)innerIndex], &childBox);
        minimum = _mm_min_ps(minimum, _mm_sub_ps(childBox, i));
        innerIndex++;
        __m128 childMaximum = *(__m128*)&((Struct_140c58460_v7*)(&childBox))->max[0];
        maximum = _mm_max_ps(maximum, _mm_add_ps(childMaximum, i));
    }
    if (extendedMeshShape->shapesSubparts.size > 0) {
        do {
            hkpExtendedMeshShape_calcAabbExtents_58390((char*)&((hkpExtendedMeshShape__ShapesSubpart*)extendedMeshShape->shapesSubparts.data)[(long long)index], &childBox);
            minimum = _mm_min_ps(minimum, childBox);
            index++;
            __m128 childMaximum = *(__m128*)&((Struct_140c58460_v7*)(&childBox))->max[0];
            maximum = _mm_max_ps(maximum, childMaximum);
        } while ((int)index < extendedMeshShape->shapesSubparts.size);
    }
    *(__m128*)&(*(unsigned char(*)[32])(&extendedMeshShape->aabbCenter)) = _mm_mul_ps(_mm_add_ps(minimum, maximum), *(__m128*)hkQuadRealHalf);
    (*(__m128*)&(*(unsigned char(*)[16])(&extendedMeshShape->aabbHalfExtents))) = _mm_mul_ps(_mm_sub_ps(maximum, minimum), *(__m128*)hkQuadRealHalf);
}
