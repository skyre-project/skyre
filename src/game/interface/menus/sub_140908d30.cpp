// name: `anonymous namespace'::LocationRotationInterpolator::GetPercent  // src: FO4_PDB (?GetPercent@LocationRotationInterpolator@?A0xdc9457e2@@QEAAMXZ, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 7.8)
// Computes eased interpolation factor and updates completion flag at +0x54.
#include <math.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140908d30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140908d30_self {
    unsigned char _pad_0[0x48];
    int easeType;                          // 48  src: GUESS (medium)
    float duration;                        // 4C  src: GUESS (medium)
    float startTime;                        // 50  src: GUESS (medium)
    bool isDone;                         // 54  src: GUESS (medium)
    unsigned char _pad_55[0x3];
};
static_assert(sizeof(Struct_140908d30_self) == 0x58, "Struct_140908d30_self layout");
}

extern "C" unsigned int DAT_143275610;
extern "C" float DAT_141b5be64;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be30;
extern "C" float DAT_141b5be28;

extern "C" float sub_140908d30(Struct_140908d30_self* self) {
    float start = self->startTime;  // src: GUESS (medium)
    float end = start + self->duration;  // src: GUESS (medium)
    float now = (float)appTimer;  // src: GUESS (medium)
    bool done = now > end;  // src: GUESS (high)
    // Store completion flag before the early-out so callers see it.
    self->isDone = done;
    if (done) {
        return kFloat_1_copy10;
    }

    int mode = self->easeType;  // src: GUESS (medium)
    float t = ((float)appTimer - start) / (end - start) * kFloat_3p141593;  // src: GUESS (medium)
    float val;  // src: GUESS (low)
    if (mode == 1) {
        val = cosf((kFloat_3p141593 - t) * kFloat_0p5_copy3);
    } else {
        val = (kFloat_1_copy10 - sinf(t + kFloat_1p570796)) * kFloat_0p5_copy3;
    }

    float clamped = val > 0.0f ? val : 0.0f;  // src: GUESS (medium)
    float maxVal = kFloat_1_copy10;  // src: GUESS (medium)
    return clamped < maxVal ? clamped : maxVal;
}
