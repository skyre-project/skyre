// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16,u32>::add  // src: GUESS (confidence: medium) (quantises a box to 16-bit steps, adds it to the tree with its user data and counts it; 32-bit node indices)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141131920: SSE clamp/quantize of two vec4 pairs into 6 words, lookup/insert helper dispatch, counter bump.
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_141131920_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141131920_a1 {
    unsigned char _pad_0[0x10];
    char* rootNode;                        // 10  src: GUESS (medium)
    unsigned int rootIndex;                 // 18  src: GUESS (medium)
    unsigned int leafCount;                 // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141131920_a1) == 0x20, "Struct_141131920_a1 layout");
}

namespace {
// Struct_141131920_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141131920_p {
    unsigned char _pad_0[0x18];
    unsigned int rightIndex;                 // 18  src: GUESS (low)
    unsigned int nextIndex;                 // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_141131920_p) == 0x20, "Struct_141131920_p layout");
}

extern "C" unsigned long long sub_141135e40(char* a, char* b);
extern "C" unsigned int hkAabbTreeNodeManager_pushBack_36300(void* a, void* b, void* c, void* d);  // 141136300
extern "C" void hkAabbTreeNodeManager_allocNode_36180(void* a, void* b, void* c, unsigned int* d);  // 141136180
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u32_linkLeaf(void* a, unsigned int b, unsigned int c, unsigned int d);  // 1411320c0
extern "C" char DAT_1420c65f0[];
extern "C" char DAT_1419ba670[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_141131920(__m128* self, __m128* aabb /* src: GUESS (medium) */, unsigned long long userData /* src: GUESS (medium) */) {
    struct Loc {
        unsigned short w[8];
        unsigned long long a3;
        unsigned int d;
    };
    __m128 expandedMax = _mm_add_ps(self[5], aabb[1]);
    __m128 shiftedMin = _mm_add_ps(self[4], aabb[0]);
    Loc L;
    L.a3 = userData;
    L.d = 0x80000000;
    __m128i quantizedMax = _mm_cvttps_epi32(_mm_max_ps(_mm_min_ps(_mm_mul_ps(expandedMax, self[6]), *(const __m128*)hkVector4Util_hkAabbUint32MaxVal), *(const __m128*)kVec4_Zero_copy2));
    __m128i quantizedMin = _mm_cvttps_epi32(_mm_max_ps(_mm_min_ps(_mm_mul_ps(shiftedMin, self[6]), *(const __m128*)hkVector4Util_hkAabbUint32MaxVal), *(const __m128*)kVec4_Zero_copy2));
    L.w[0] = (unsigned int)_mm_cvtsi128_si32(quantizedMax) >> 0xF;
    L.w[3] = (unsigned int)_mm_cvtsi128_si32(quantizedMin) >> 0xF;
    L.w[1] = (unsigned int)quantizedMax.m128i_i32[1] >> 0xF;
    L.w[4] = (unsigned int)quantizedMin.m128i_i32[1] >> 0xF;
    L.w[2] = (unsigned int)quantizedMax.m128i_i32[2] >> 0xF;
    L.w[5] = (unsigned int)quantizedMin.m128i_i32[2] >> 0xF;
    unsigned int newIndex = hkAabbTreeNodeManager_pushBack_36300(self + 2, self + 1, &((Struct_141131920_a1*)self)->rootIndex, L.w);
    unsigned int unk18 = newIndex;
    unsigned int allocatedIndex;
    if (((Struct_141131920_a1*)self)->rootIndex == 0x7FFFFFFF) {
        Struct_141131920_p* p = (Struct_141131920_p*)sub_141135e40((char*)(self + 2), (char*)(unsigned long long)newIndex);
        p->rightIndex |= 0x7FFFFFFFu;
        p->nextIndex = 0x7FFFFFFFu;
        ((Struct_141131920_a1*)self)->rootNode = (char*)p;
        ((Struct_141131920_a1*)self)->rootIndex = unk18;
    } else {
        hkAabbTreeNodeManager_allocNode_36180(self + 2, self + 1, &((Struct_141131920_a1*)self)->rootIndex, &allocatedIndex);
        hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u32_linkLeaf(self, ((Struct_141131920_a1*)self)->rootIndex, unk18, allocatedIndex);
    }
    ++((Struct_141131920_a1*)self)->leafCount;
    return unk18;
}
