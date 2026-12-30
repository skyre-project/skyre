// name: hkpMoppObbVirtualMachine::queryObb  // src: GUESS (confidence: medium) (hkMoppBvTreeShapeBase::queryObb, sub_140b411a0, forwards to it; the oriented-box counterpart of queryAabb, sub_140b92300, with the same machine and tree walk)
// sub_140b921a0: collects the keys of all primitives whose cells touch an oriented box: the box (a transform into the
// tree's space and half extents, plus a tolerance) is bounded by an axis-aligned box, which is turned into the
// integer grid of the tree, one cell larger on each side, and the tree is walked.
#include <stddef.h>
#include "havok_simd.h"
#include "types/hkpMoppCode.h"

using namespace hksimd;

namespace {
struct Struct_140b921a0_machine {  // hkpMoppObbVirtualMachine, as sub_140b92300 lays it out
    void* primitivesOut;                // 00
    unsigned char unk08[0x18];          // 08
    int high[3];                        // 20
    unsigned int unk2C;                 // 2C
    int low[3];                         // 30
    unsigned int unk3C;                 // 3C
    const hkpMoppCode* code;            // 40
    int chunkKeyMask;                          // 48  -1 for a tree that begins with the command 0x0D, else 0  src: GUESS (medium)
    unsigned int unk4C;                 // 4C
};
static_assert(offsetof(Struct_140b921a0_machine, low) == 0x30 && offsetof(Struct_140b921a0_machine, chunkKeyMask) == 0x48, "Struct_140b921a0_machine layout");

struct Struct_140b921a0_query {  // the box on the coarsest level of the tree
    int high[3];                        // 00
    unsigned int unk0C;                 // 0C
    int low[3];                         // 10
    unsigned int unk1C;                 // 1C
    unsigned long long state[3];        // 20  the walk starts at the root
};
static_assert(offsetof(Struct_140b921a0_query, low) == 0x10 && sizeof(Struct_140b921a0_query) == 0x38, "Struct_140b921a0_query layout");

struct Struct_140b921a0_obb {  // hkTransform: rotation columns, then the translation
    __m128 rotation[3];                 // 00
    __m128 translation;                 // 30
};
static_assert(sizeof(Struct_140b921a0_obb) == 0x40, "Struct_140b921a0_obb layout");

const int kCoarseShift = 16;
const unsigned char kTreeStartCommand = 0x0D;
}

extern "C" void hkpMoppObbVirtualMachine_queryAabbOnTree(Struct_140b921a0_machine* machine, const Struct_140b921a0_query* query, const unsigned char* command, int level);  // 140b92430: queryAabbOnTree

extern "C" void sub_140b921a0(Struct_140b921a0_machine* self /* src: GUESS (high) */, const hkpMoppCode* code /* src: GUESS (high) */,
                              const Struct_140b921a0_obb* obbToMopp /* src: GUESS (high) */, const __m128* halfExtents /* src: GUESS (high) */,
                              float tolerance /* src: GUESS (high) */, void* primitivesOut /* src: GUESS (high) */) {
    self->primitivesOut = primitivesOut;
    self->code = code;

    // the half extents of the axis-aligned box around the oriented one
    const __m128 extent = _mm_add_ps(_mm_add_ps(_mm_add_ps(Abs(_mm_mul_ps(Splat<1>(*halfExtents), obbToMopp->rotation[1])),
                                                           Abs(_mm_mul_ps(Splat<0>(*halfExtents), obbToMopp->rotation[0]))),
                                                Abs(_mm_mul_ps(Splat<2>(*halfExtents), obbToMopp->rotation[2]))),
                                     _mm_set1_ps(tolerance));
    const __m128 offset = (const __m128&)code->info.offset;
    const __m128 center = _mm_sub_ps(obbToMopp->translation, offset);
    const __m128 scale = _mm_set1_ps(code->info.offset.w);
    const __m128 low = _mm_mul_ps(_mm_add_ps(Negate(extent), center), scale);
    const __m128 high = _mm_mul_ps(_mm_add_ps(center, extent), scale);

    Struct_140b921a0_query query;
    for (int axis = 0; axis < 3; ++axis) {
        self->low[axis] = (int)low.m128_f32[axis] - 1;
        self->high[axis] = (int)high.m128_f32[axis] + 1;
        query.low[axis] = self->low[axis] >> kCoarseShift;
        query.high[axis] = (self->high[axis] >> kCoarseShift) + 1;
        query.state[axis] = 0;
    }

    const unsigned char* commands = code->data.items;
    self->chunkKeyMask = commands[0] == kTreeStartCommand ? -1 : 0;
    hkpMoppObbVirtualMachine_queryAabbOnTree(self, &query, commands, 0);
}
