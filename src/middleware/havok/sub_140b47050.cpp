// name: hkpSampledHeightFieldShape::castRayImpl  // src: HAVOK_SDK (vtable slot 0x8 of hkpSampledHeightFieldShape, declared by hkpShape)
// sub_140b47050: build a NearestHitCollector on stack, run sub_140b47110 over it, return hit flag via out-pointer.
#include "types/hkpSampledHeightFieldShape.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_140b47050_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b47050_a4 {
    unsigned char _pad_0[0x10];
    float dist;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b47050_a4) == 0x14, "Struct_140b47050_a4 layout");
}

extern "C" char DAT_1419eb380[];

extern "C" void hkpSampledHeightFieldShape_castRayInternal(void* a1, void* a2, void* a3, void* a4, float a5, void* a6);  // 140b47110

namespace {
// retail frame: vt [rsp+0x30], dist [rsp+0x38], hit byte [rsp+0x40], src [rsp+0x48] -> hit at +0x10, src at +0x18.
// (The old layout put hit at +0xC and src at +0x10: the collector's callbacks read garbage, no ground hit was ever
// recorded -> the player floated and could not walk, play-test 11-10.)
struct NearestHitCollector {
    void* vt;
    float dist;
    unsigned int pad0C;
    unsigned char hit;
    unsigned char pad11[7];
    void* src;
};
static_assert(offsetof(NearestHitCollector, hit) == 0x10 && offsetof(NearestHitCollector, src) == 0x18, "layout");
}

struct Opaque_140b47050_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" unsigned char* sub_140b47050(hkpSampledHeightFieldShape* self, unsigned char* out /* src: GUESS (medium) */, Opaque_140b47050_a3* input, Struct_140b47050_a4* hitCtx /* src: GUESS (medium) */) {
    NearestHitCollector h;
    h.dist = hitCtx->dist;
    h.src = hitCtx;
    h.vt = NearestHitCollector_vftable;
    h.hit = 0;
    hkpSampledHeightFieldShape_castRayInternal(self, input, 0, 0, 0.0f, &h);
    *out = h.hit;
    return out;
}
