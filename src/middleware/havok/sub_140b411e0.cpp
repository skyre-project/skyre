// name: hkMoppBvTreeShapeBase::queryAabb  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xb of hkpBvTreeShape; Havok's name for it; CommonLib: QueryAabb)
// Lists the triangles of a mesh that may touch a box. The tree covers a cube with 2^24 steps to a side; the box is cut to it.
#include "havok_simd.h"
#include "types/hkAabb.h"
#include "types/hkMoppBvTreeShapeBase.h"
#include "types/hkpMoppCode.h"

using namespace hksimd;

namespace {
struct AabbVirtualMachine {  // hkpMoppObbVirtualMachine; the function that runs it sets it up
    unsigned char unk00[0x58];
};
}
extern "C" void hkpMoppObbVirtualMachine_queryAabb(AabbVirtualMachine* self, const hkpMoppCode* code, const hkAabb* query, void* hits);  // 140b92300: queryAabb

extern "C" void sub_140b411e0(const hkMoppBvTreeShapeBase* self, const hkAabb* box, void* hits) {
    constexpr float kSteps = 16777216.0f;  // 2^24
    const clib::hkVector4f& offsetAndScale = self->codeInfoCopy;
    const __m128 size = _mm_set1_ps(kSteps / offsetAndScale.w);
    hkAabb query;
    Vec(query.min) = _mm_max_ps(Vec(offsetAndScale), Vec(box->min));
    Vec(query.max) = _mm_min_ps(_mm_add_ps(size, Vec(offsetAndScale)), Vec(box->max));
    AabbVirtualMachine machine;
    hkpMoppObbVirtualMachine_queryAabb(&machine, self->code, &query, hits);
}
