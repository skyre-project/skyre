// name: hkpMoppAabbCastVirtualMachine::aabbCast  // src: LE_MAP (?aabbCast@hkpMoppAabbCastVirtualMachine@@QAEXABUhkpAabbCastInput@1@AAVhkpCdPointCollector@@PAV3@@Z, matched by call graph: the one unmatched callee of a matched caller)
// Casts the box around a shape through the tree of a mesh (MOPP): puts the start, the end and the size of the box into the
// numbers of the tree's code and runs it.
#include <intrin.h>
#include "havok_simd.h"
#include "types/hkAabb.h"
#include "types/hkpCdBody.h"
#include "types/hkpMoppCode.h"
#include "types/hkpShape.h"

struct hkpCdPointCollector;
namespace {
using namespace hksimd;

struct MoppBvTreeShape {  // hkpMoppBvTreeShape
    unsigned char unk00[0x28];          // 00
    const hkpMoppCode* code;            // 28
};
struct AabbCastInput {  // hkpMoppAabbCastVirtualMachine::hkpAabbCastInput
    clib::hkVector4f from;              // 00
    clib::hkVector4f to;                // 10
    clib::hkVector4f extents;           // 20
    const void* collisionInput;         // 30
    const hkpCdBody* castBody;          // 38
    const hkpCdBody* moppBody;          // 40
};
struct AabbCastMachine {  // hkpMoppAabbCastVirtualMachine
    unsigned char unk00[0x18];            // 00
    const hkpMoppCode* code;              // 18
    float inverseScale;                   // 20  of the code's numbers
    int castShapeType;                    // 24
    float hitFraction;                    // 28
    float earlyOutFraction;               // 2C
    hkpCdPointCollector* castCollector;   // 30
    hkpCdPointCollector* startCollector;  // 38
    const AabbCastInput* input;           // 40
    int keyMask;                          // 48
};
static_assert(offsetof(AabbCastMachine, keyMask) == 0x48, "AabbCastMachine layout");
struct alignas(16) QueryFrame {  // hkpMoppAabbCastVirtualMachineQueryInt
    __m128 offset;                      // 00
    __m128 extents;                     // 10
    float sumOfExtents;                 // 20
    int shift;                          // 24
    float scale;                        // 28
    int keyOffset;                      // 2C
    int properties;                     // 30
};
static_assert(offsetof(QueryFrame, properties) == 0x30 && sizeof(QueryFrame) == 0x40, "QueryFrame layout");
}  // namespace
extern "C" bool DAT_143273909;  // Havok's licence was checked and is good
extern "C" int hkpProcessFlyingColors(bool* licenceIsGood);  // 140c28270: hkpProcessFlyingColors: checks it
extern "C" void hkpMoppAabbCastVirtualMachine_queryRayOnTree(AabbCastMachine* self, const QueryFrame* query, const unsigned char* code, const __m128* segment, int keyOffset);  // 140cc3bf0: queryRayOnTree

extern "C" void sub_140cc3a80(AabbCastMachine* self, const AabbCastInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector) {
    constexpr float kCodeUnit = 1.0f / 65536;
    constexpr unsigned char kOpcodeLastChunk = 0x0D;

    if (!DAT_143273909) hkpProcessFlyingColors(&DAT_143273909);
    if (!DAT_143273909) return;

    const hkpMoppCode* code = ((const MoppBvTreeShape*)input->moppBody->shape)->code;
    self->input = input;
    self->code = code;
    self->castCollector = castCollector;
    self->startCollector = startCollector;
    self->castShapeType = input->castBody->shape->type;
    self->hitFraction = 1.0f;
    self->earlyOutFraction = 1.0f;
    self->inverseScale = 1.0f / code->info.offset.w;

    QueryFrame query;
    query.offset = _mm_setzero_ps();
    query.shift = 0;
    query.keyOffset = 0;
    query.properties = 0;
    query.scale = code->info.offset.w * kCodeUnit;
    const __m128 scale = _mm_set1_ps(query.scale);
    query.extents = _mm_mul_ps(Vec(input->extents), scale);
    query.sumOfExtents = (Z(query.extents) + (Y(query.extents) + X(query.extents))) * 3.0f;

    const unsigned char* start = code->data.items;
    self->keyMask = *start == kOpcodeLastChunk ? -1 : 0;
    const __m128 origin = Vec(code->info.offset);
    const __m128 segment[2] = {_mm_mul_ps(_mm_sub_ps(Vec(input->from), origin), scale), _mm_mul_ps(_mm_sub_ps(Vec(input->to), origin), scale)};
    hkpMoppAabbCastVirtualMachine_queryRayOnTree(self, &query, start, segment, 0);
}
