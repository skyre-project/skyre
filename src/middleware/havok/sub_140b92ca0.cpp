// name: hkpMoppRayBundleVirtualMachine::queryRayBundle  // src: LE_MAP (matching code,  call graph, the one unmatched callee of a matched caller)
// sub_140b92ca0: casts four rays at once against the shapes of a MOPP tree: sets the machine up with the rays, the
// container and the output, puts the rays into the tree's integer space, walks the tree (sub_140b92e60) and returns which
// rays hit something.
#include <intrin.h>
#include "types/hkpShapeRayBundleCastInput.h"
#include "global_names.h"  // global names

namespace {
struct Struct_140b92ca0_code {  // hkpMoppCode, as the caller fills it
    unsigned char unk00[0x10];
    __m128 offsetAndScale;              // 10  w: the scale into the tree's integer space
    const unsigned char* data;          // 20
};
static_assert(sizeof(Struct_140b92ca0_code) == 0x30, "Struct_140b92ca0_code layout");

struct Struct_140b92ca0_machine {  // hkpMoppRayBundleVirtualMachine
    unsigned char unk00[0x18];
    const Struct_140b92ca0_code* code;        // 18
    __m128 inverseScale;                      // 20
    const hkpShapeRayBundleCastInput* input;  // 30
    unsigned char unk38[0x8];
    __m128 to[3];                       // 40
    __m128 from[3];                     // 70
    __m128 hits;                        // A0  the rays that hit something (a lane mask)
    __m128 earlyOutHitFractions;        // B0
    void* output;                       // C0  hkpShapeRayBundleCastOutput
    unsigned char unkC8[0x10];
    const void* container;              // D8  hkpShapeContainer
    int reverseBranches;                // E0  -1 for a tree that begins with the command 0x0D, else 0  // src: GUESS (low)
    unsigned char unkE4[0xC];
};
static_assert(sizeof(Struct_140b92ca0_machine) == 0xF0, "Struct_140b92ca0_machine layout");

struct Struct_140b92ca0_query {  // the walk's state at the root
    __m128 unk00;                       // 00
    int unk10;                          // 10
    unsigned char unk14[0xC];
    __m128 scale;                       // 20  from the tree's space to its coarsest level
    unsigned long long unk30;           // 30
    unsigned char unk38[0x8];
};
static_assert(sizeof(Struct_140b92ca0_query) == 0x40, "Struct_140b92ca0_query layout");

struct Struct_140b92ca0_rays {  // the four rays in the tree's space, coordinates transposed
    __m128 from[3];                     // 00
    __m128 to[3];                       // 30
    __m128 mask;                        // 60  the rays to cast
};
static_assert(sizeof(Struct_140b92ca0_rays) == 0x70, "Struct_140b92ca0_rays layout");

const unsigned char kTreeStartCommand = 0x0D;
const float kCoarseLevelScale = 1.0f / 65536.0f;

__forceinline __m128 Splat(__m128 v, int lane) {
    switch (lane) {
    case 0: return _mm_shuffle_ps(v, v, 0x00);
    case 1: return _mm_shuffle_ps(v, v, 0x55);
    default: return _mm_shuffle_ps(v, v, 0xAA);
    }
}
}

extern "C" char DAT_14325b810[];  // hkVector4Comparison::s_maskFromBits: entry 0, no lanes
extern "C" void hkpMoppRayBundleVirtualMachine_queryRayOnTree(Struct_140b92ca0_machine* machine, const Struct_140b92ca0_query* query, const unsigned char* command,
                                                              const Struct_140b92ca0_rays* rays, int level);  // queryRayOnTree  // src: GUESS (medium)

extern "C" __m128* sub_140b92ca0(Struct_140b92ca0_machine* self /* src: GUESS (high) */, __m128* result /* src: GUESS (high) */,
                                 const void* container /* src: GUESS (high) */, const Struct_140b92ca0_code* code /* src: GUESS (high) */,
                                 const hkpShapeRayBundleCastInput* input /* src: GUESS (high) */, void* output /* src: GUESS (high) */,
                                 const __m128* mask /* src: GUESS (high) */) {
    self->earlyOutHitFractions = _mm_set1_ps(1.0f);
    self->output = output;
    self->container = container;
    for (int i = 0; i < 3; ++i)
        self->from[i] = (const __m128&)input->from[i];
    for (int i = 0; i < 3; ++i)
        self->to[i] = (const __m128&)input->to[i];
    self->code = code;

    Struct_140b92ca0_query query;
    query.unk00 = _mm_setzero_ps();
    self->inverseScale = _mm_set1_ps(1.0f / code->offsetAndScale.m128_f32[3]);
    const __m128 scale = _mm_set1_ps(code->offsetAndScale.m128_f32[3] * kCoarseLevelScale);
    query.scale = scale;
    Struct_140b92ca0_rays rays;
    for (int axis = 0; axis < 3; ++axis) {
        const __m128 offset = Splat(code->offsetAndScale, axis);
        rays.from[axis] = _mm_mul_ps(_mm_sub_ps(self->from[axis], offset), scale);
        rays.to[axis] = _mm_mul_ps(_mm_sub_ps(self->to[axis], offset), scale);
    }
    self->input = input;
    rays.mask = *mask;
    self->hits = *(const __m128*)hkVector4Comparison_s_maskFromBits;
    query.unk30 = 0;
    query.unk10 = 0;
    self->reverseBranches = code->data[0] == kTreeStartCommand ? -1 : 0;
    hkpMoppRayBundleVirtualMachine_queryRayOnTree(self, &query, code->data, &rays, 0);
    *result = self->hits;
    return result;
}
