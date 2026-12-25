// name: hkpExtendedMeshShape::calcAabbExtents  // src: LE_MAP (matching code,  call graph, the one unmatched callee of a matched caller)
// sub_140c581a0: the bounding box of a triangles subpart: every vertex of every triangle (indices of 8, 16 or 32 bits)
// is put through the subpart's transform and grows the box, which starts empty (min = HK_REAL_MAX, max = -HK_REAL_MAX).
#include "havok_simd.h"
#include "global_names.h"  // global names

using namespace hksimd;

namespace {
struct Struct_140c581a0_subpart {  // hkpExtendedMeshShape::TrianglesSubpart
    unsigned char _pad_0[0x28];
    int numTriangles;  // 28
    unsigned char _pad_2C[0x4];
    const unsigned char* vertexBase;  // 30
    unsigned char _pad_38[0x8];
    const unsigned char* indexBase;     // 40
    unsigned short vertexStriding;      // 48
    unsigned char _pad_4A[0x6];
    unsigned short indexStriding;       // 50
    signed char stridingType;           // 52 1: 8-bit indices, 2: 16-bit, else 32-bit
    unsigned char _pad_53[0x1D];
    clib::hkQsTransformf transform;  // 70
};
static_assert(sizeof(Struct_140c581a0_subpart) == 0xA0, "Struct_140c581a0_subpart layout");

struct Struct_140c581a0_aabb {  // hkAabb
    __m128 min;                         // 00
    __m128 max;                         // 10
};

const int kIndices8 = 1;  // src: HAVOK_SDK (hkpExtendedMeshShape::INDICES_INT8)
const int kIndices16 = 2;  // src: HAVOK_SDK (hkpExtendedMeshShape::INDICES_INT16)

__m128 LoadVertex(const unsigned char* vertex) {
    const float* xyz = (const float*)vertex;
    return _mm_setr_ps(xyz[0], xyz[1], xyz[2], 0.0f);
}
}

extern "C" __m128 DAT_141867480;  // HK_REAL_MAX in all four lanes
extern "C" void hkVector4_setTransformedPos_a7390(__m128* result, const clib::hkQsTransformf* transform, const __m128* point);  // 140aa7390: hkVector4::setTransformedPos

extern "C" void sub_140c581a0(const Struct_140c581a0_subpart* subpart /* src: GUESS (high) */, Struct_140c581a0_aabb* aabbOut /* src: GUESS (high) */) {
    aabbOut->min = kVec4_3p40282e38;
    aabbOut->max = Negate(kVec4_3p40282e38);
    for (int i = 0; i < subpart->numTriangles; ++i) {
        const unsigned char* vertices = subpart->vertexBase;
        const unsigned char* corner[3];
        if (subpart->stridingType == kIndices8) {
            const unsigned char* index = subpart->indexBase + (long long)(int)(subpart->indexStriding * i);
            for (int k = 0; k < 3; ++k)
                corner[k] = vertices + (long long)(int)(index[k] * subpart->vertexStriding);
        } else if (subpart->stridingType == kIndices16) {
            const unsigned short* index = (const unsigned short*)(subpart->indexBase + (long long)(int)(subpart->indexStriding * i));
            for (int k = 0; k < 3; ++k)
                corner[k] = vertices + (long long)(int)(index[k] * subpart->vertexStriding);
        } else {
            const unsigned int* index = (const unsigned int*)(subpart->indexBase + (long long)(int)(subpart->indexStriding * i));
            for (int k = 0; k < 3; ++k)
                corner[k] = vertices + (unsigned int)(subpart->vertexStriding * index[k]);
        }
        for (int k = 0; k < 3; ++k) {
            __m128 local = LoadVertex(corner[k]);
            __m128 world;
            hkVector4_setTransformedPos_a7390(&world, &subpart->transform, &local);
            aabbOut->min = _mm_min_ps(aabbOut->min, world);
            aabbOut->max = _mm_max_ps(aabbOut->max, world);
        }
    }
}
