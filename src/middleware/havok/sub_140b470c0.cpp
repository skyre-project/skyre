// name: hkpSampledHeightFieldShape::castRayWithCollectorImpl  // src: HAVOK_SDK (vtable slot 0x9 of hkpSampledHeightFieldShape, declared by hkpShape: void castRayWithCollectorImpl(hkpShapeRayCastInput* input, hkpCdBody* cdBody, hkpRayHitCollector* collector))
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_140b470c0_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b470c0_a4 {
    unsigned char _pad_0[0x8];
    float earlyOutHitFraction;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b470c0_a4) == 0xC, "Struct_140b470c0_a4 layout");
}
extern "C" char DAT_1419eb398[];
extern "C" __int64 hkpSampledHeightFieldShape_castRayInternal(__m128* a1, __m128* a2, long long a3, __int64 a4, float a5, void* a6);  // 140b47110

namespace {
struct RotHitObj {
    void* vt;
    float f;
    __int64 p;
};
}

// fwdwidth fix: retail forwards rcx/rdx/r8 untouched (no 32-bit op) into sub_140b47110 (mov rdi,rcx; mov rbx,rdx -> movaps [rbx]), which uses it as a 64-bit pointer -- widened from int.
extern "C" __int64 sub_140b470c0(__m128* object /* src: GUESS (low) */, __m128* input, long long cdBody, Struct_140b470c0_a4* hitCtx /* src: GUESS (medium) */) {
    RotHitObj o;
    float v = hitCtx->earlyOutHitFraction;
    o.vt = RotateNormalHitCollector_vftable;
    o.f = v;
    o.p = (__int64)hitCtx;
    return hkpSampledHeightFieldShape_castRayInternal(object, input, cdBody, 0, 0.0f, &o);
}
