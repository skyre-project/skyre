// name: EaseTimer::Update  // src: GUESS (confidence: medium) (updates finished flag and start/duration fields, returns cosine-eased ratio clamped to [0,1])
// Computes a cosine-eased timer factor clamped to [0, 1].
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14076ace0_easeTimer: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14076ace0_easeTimer {
    unsigned char _pad_0[0xC];
    float duration;                        // 0C  src: GUESS (medium)
    float startTime;                        // 10  src: GUESS (medium)
    bool isFinished;                         // 14  src: GUESS (medium)
    unsigned char _pad_15[0x3];
};
static_assert(sizeof(Struct_14076ace0_easeTimer) == 0x18, "Struct_14076ace0_easeTimer layout");
}

extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be30;
extern "C" unsigned DAT_143275610;

extern "C" float crt_cosf(float x);  // 1415a98e8

extern "C" float sub_14076ace0(Struct_14076ace0_easeTimer* easeTimer /* src: GUESS (medium) */) {
    // Offsets: 0x14 = finished flag, 0x10 = start time, 0x0c = duration
    if (easeTimer->isFinished)
        return kFloat_1_copy10;

    uint64_t nowInt = appTimer;  // src: GUESS (medium)
    float start = easeTimer->startTime;  // src: GUESS (medium)
    float ratio = kFloat_1_copy10;  // src: GUESS (medium)
    float end = start + easeTimer->duration;  // src: GUESS (medium)
    float now = (float)(int64_t)nowInt;  // src: GUESS (medium)

    if (now < end)
        ratio = (now - start) / (end - start);

    float halfPi = kFloat_1p570796;  // src: GUESS (medium)
    easeTimer->isFinished = (now > end);
    // Cosine ease: maps the linear ratio through (1 - cos) style curve via sub_1415a98e8
    float eased = crt_cosf(halfPi - ratio * halfPi);  // src: GUESS (medium)

    // Clamp the eased result to [0, 1]
    __m128 clamped = _mm_set_ss(eased);  // src: GUESS (medium)
    clamped = _mm_max_ss(clamped, _mm_setzero_ps());
    clamped = _mm_min_ss(clamped, _mm_set_ss(kFloat_1_copy10));
    return _mm_cvtss_f32(clamped);
}
