// CurveSampler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CurveSampler.h
#include "types/CurveSampler.h"
#include <intrin.h>
#include <stdint.h>
// Opaque_1415743c0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415743c0_src;
extern "C" long long MovementAgentPathFollowerFlight_EvaluateBezierPoint(void* a1, void* out, float a3);
extern "C" bool BSTArray12_CopyAssign(void* src, void* dst);
extern "C" bool BSTArray_Resize_74d10(void* arr, unsigned int count);
// 141574d10
namespace {
struct Vec3 {
    float x, y, z;
};

struct SamplePoint {
    Vec3 pos;
    float dist;
};

struct CurveSampler_1415743c0 {
    Vec3* controlPts;                   // +0x00
    uint64_t unk08;                     // +0x08
    uint32_t controlCount;              // +0x10
    uint32_t pad14;                     // +0x14
    SamplePoint* samples;               // +0x18
    uint64_t unk20;                     // +0x20
    uint32_t sampleCount;               // +0x28
};

__forceinline float FastSqrt(float v) {
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(v)));
}
}

// sub_1415743c0  name: CurveSampler::ResampleWithArcLength  // src: GUESS (confidence: medium) (samples curve at uniform t, accumulates per-point distances into samples[i].dist, resets array via C)
// sub_1415743c0: samples curve points and computes cumulative arc lengths
void CurveSampler::ResampleWithArcLength(void* src__p, unsigned int count) {
    SKD_FN(1415743c0);
    CurveSampler_1415743c0* self = (CurveSampler_1415743c0*)this;
    Opaque_1415743c0_src* src = (Opaque_1415743c0_src*)src__p;
    BSTArray12_CopyAssign(src, self);
    BSTArray_Resize_74d10(&self->samples, count);

    uint32_t n = self->sampleCount;
    if (n == 1) {
        self->samples[0].pos = self->controlPts[self->controlCount - 1];
        SamplePoint* s = self->samples;
        Vec3* c = self->controlPts;
        float dx = s[0].pos.x - c[0].x;
        float dy = s[0].pos.y - c[0].y;
        float dz = s[0].pos.z - c[0].z;
        s[0].dist = FastSqrt((dy * dy + dx * dx) + dz * dz);
    } else {
        uint32_t i = 0;
        if (n != 0) {
            do {
                Vec3 tmp;
                float t = (float)i / (float)(n - 1);
                Vec3* pt = (Vec3*)MovementAgentPathFollowerFlight_EvaluateBezierPoint(self, &tmp.x, t);
                self->samples[i].pos = *pt;
                if (i != 0) {
                    SamplePoint* s = self->samples;
                    float dx = s[i].pos.x - s[i - 1].pos.x;
                    float dy = s[i].pos.y - s[i - 1].pos.y;
                    float dz = s[i].pos.z - s[i - 1].pos.z;
                    s[i].dist = FastSqrt((dy * dy + dx * dx) + dz * dz) + s[i - 1].dist;
                }
                n = self->sampleCount;
                ++i;
            } while (i < n);
        }
    }
}
