// TESNPC: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESNPC.h
#include "types/TESNPC.h"
#include "types/TESRace.h"
struct TESNPC;
extern "C" int TESActorBase_GetSex(TESNPC* self);  // 1403afeb0

// sub_1403c65c0  name: TESNPC::GetScaledHeight  // src: GUESS (confidence: medium) (multiplies race float array[sex] +0xF8 by self->height; falls back to height alone when race is null)
// sub_1403c65c0 -- scaled float: (child ? child->+0xf8[idx] : 1.0) * self->+0x1f8 (0 when idx out of range)
float TESNPC::GetScaledHeight() {
    SKD_FN(1403c65c0);
    TESRace* c = this->race;
    float k = 1.0f;
    if (c != 0) {
        unsigned u = ::TESActorBase_GetSex(this);
        if (u < 2) return ((float*)(&c->data.height[0]))[(long long)(int)u] * this->height;
        k = 0.0f;
    }
    return k * this->height;
}
