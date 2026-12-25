// name: hkaInterleavedUncompressedAnimation::sampleIndividualTransformTracks  // src: LE_MAP (matching code, vtable slot 0x6 of hkaInterleavedUncompressedAnimation; matching code,  agrees)
// sub_140c4a460: samples the given transform tracks of an uncompressed animation at a time. It blends the two neighbouring
// frames linearly and takes the shortest path for the rotation, which it then normalises.
#include "types/hkaInterleavedUncompressedAnimation.h"
#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>
#include <emmintrin.h>
#include "global_names.h"  // global names

namespace {
// hkQsTransform as written here; src: SHAPE (three 16-byte vectors: translation, rotation, scale)
struct Struct_140c4a460_qsTransform {
    __m128 translation;                 // 00  // src: GUESS (confidence: high) (hkQsTransform layout)
    __m128 rotation;                    // 10  // src: GUESS (confidence: high) (normalised quaternion blend)
    __m128 scale;                       // 20  // src: GUESS (confidence: high)
};
static_assert(sizeof(Struct_140c4a460_qsTransform) == 0x30, "Struct_140c4a460_qsTransform layout");

// hkaInterleavedUncompressedAnimation fields this function uses; src: SHAPE (unk<offset>)
struct Struct_140c4a460_animation {
    void** vtbl;  // 00
    unsigned char _pad_8[0xC];
    float duration;                     // 14  // src: GUESS (confidence: high) (hkaAnimation::m_duration)
    int numberOfTransformTracks;        // 18  // src: GUESS (confidence: high) (hkaAnimation::m_numberOfTransformTracks)
    unsigned char _pad_1c[0x1C];
    Struct_140c4a460_qsTransform* transforms;  // 38  // src: GUESS (confidence: high) (m_transforms, frame-major)
};
static_assert(offsetof(Struct_140c4a460_animation, duration) == 0x14, "duration");
static_assert(offsetof(Struct_140c4a460_animation, numberOfTransformTracks) == 0x18, "tracks");
static_assert(offsetof(Struct_140c4a460_animation, transforms) == 0x38, "transforms");
static_assert(sizeof(Struct_140c4a460_animation) == 0x40, "Struct_140c4a460_animation layout");

typedef int (*NumFramesFn)(hkaInterleavedUncompressedAnimation*);

__forceinline __m128 Splat(__m128 v) { return _mm_shuffle_ps(v, v, 0); }

__forceinline __m128 Dot4(__m128 a, __m128 b) {
    __m128 m = _mm_mul_ps(a, b);
    __m128 s = _mm_add_ps(_mm_shuffle_ps(m, m, 0x4E), m);
    return _mm_add_ps(_mm_shuffle_ps(s, s, 0xB1), s);
}
}  // namespace

extern "C" const __m128 DAT_14183dd50;  // (1,1,1,1)
extern "C" const __m128 DAT_1419ba680;  // (1,1,1,1)
extern "C" const __m128 DAT_1419ba4b0;  // (0,0,0,0)
extern "C" const float DAT_141b5be28;  // 1.0
extern "C" const float DAT_141b5be14;  // 0.5
extern "C" const float DAT_141b5be60;  // 3.0

extern "C" void sub_140c4a460(hkaInterleavedUncompressedAnimation* self /* src: GUESS (high) */, float time /* src: GUESS (high) */,
                              const short* tracks /* src: GUESS (high) */, unsigned int numTracks /* src: GUESS (high) */,
                              Struct_140c4a460_qsTransform* out /* src: GUESS (high) */) {
    const int numFrames = ((NumFramesFn)(*(void***)self)[8])(self);
    const unsigned int lastFrame = (unsigned int)numFrames - 1;
    const unsigned int maxFrame = lastFrame - 1;

    float delta = time / self->duration * (float)lastFrame;
    unsigned int frame = (unsigned int)(long long)delta;
    if (frame > maxFrame) {
        delta = kFloat_1_copy10;
        frame = maxFrame;
    } else {
        delta = delta - (float)frame;
        if (delta >= 0.0f)
            delta = delta < kFloat_1_copy10 ? delta : kFloat_1_copy10;
        else
            delta = 0.0f;
    }

    for (unsigned long long left = numTracks; left; --left, ++tracks, ++out) {
        const short track = *tracks;
        if (track < 0)
            continue;
        const int trackCount = self->numberOfTransformTracks;
        if (track >= trackCount)
            continue;

        const __m128 t4 = Splat(_mm_set_ss(delta));
        const __m128 t = Splat(t4);
        const Struct_140c4a460_qsTransform* frameBase = (Struct_140c4a460_qsTransform*)self->transforms.data + (unsigned int)(trackCount * frame);
        const Struct_140c4a460_qsTransform* a = &frameBase[track];
        const Struct_140c4a460_qsTransform* b = &frameBase[trackCount + track];

        out->scale = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(kVec4_1_copy2, t), a->scale), _mm_mul_ps(b->scale, t));
        out->translation = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(kVec4_1_copy2, t), a->translation), _mm_mul_ps(b->translation, t));

        const __m128 rotA = a->rotation;
        const __m128 rotB = b->rotation;
        const __m128 weightA = Splat(_mm_sub_ps(kVec4_1_copy3, t4));
        const float dot = _mm_cvtss_f32(Dot4(rotB, rotA));
        const __m128 weightB = dot >= 0.0f ? t4 : Splat(_mm_sub_ps(kVec4_Zero, t4));
        const __m128 rot = _mm_add_ps(_mm_mul_ps(rotB, weightB), _mm_mul_ps(rotA, weightA));

        // normalise with one Newton step of the reciprocal square root; a zero quaternion stays zero
        const __m128 lenSq = Splat(Dot4(rot, rot));
        const __m128 rs = _mm_rsqrt_ss(lenSq);
        const __m128 isZero = _mm_cmpeq_ss(lenSq, _mm_setzero_ps());
        const __m128 inner = _mm_sub_ss(_mm_set_ss(kFloat_3_copy2), _mm_mul_ss(_mm_mul_ss(lenSq, rs), rs));
        const __m128 invLen = _mm_mul_ss(_mm_mul_ss(_mm_set_ss(kFloat_0p5_copy3), rs), inner);
        const __m128 scale = _mm_andnot_ps(isZero, invLen);
        out->rotation = _mm_mul_ps(Splat(scale), rot);
    }
}
