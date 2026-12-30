// name: AnimatedFloat::Update  // src: GUESS (confidence: medium) (counts delay then advances elapsed, applies easing curve, lerps from/to into out)
// sub_1415ed0f0: timed easing step for an animated float {out +0, from +4, to +8, curve +0xC, duration +0x10, elapsed +0x14,
// delay +0x18}: counts down the delay, advances/clamps the elapsed time, applies the selected easing curve (1..5, sine
// based; others linear) and writes the interpolated value to *p. Returns 0 while idle/waiting, 1 when a step was applied.

namespace {
// Struct_1415ed0f0_anim: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415ed0f0_anim {
    float current;                        // 00  src: GUESS (medium)
    float start;                        // 04  src: GUESS (medium)
    float target;                        // 08  src: GUESS (medium)
    int curve;                          // 0C  src: GUESS (low)
    float duration;                        // 10  src: GUESS (low)
    float elapsed;                        // 14  src: GUESS (medium)
    float delay;                        // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415ed0f0_anim) == 0x20, "Struct_1415ed0f0_anim layout");
}

extern "C" __declspec(dllimport) float fminf(float, float);
extern "C" float crt_sinf(float);  // 1415a98ee

extern "C" char sub_1415ed0f0(Struct_1415ed0f0_anim* anim /* src: GUESS (medium) */, float dt /* src: GUESS (medium) */) {
    float delay = anim->delay;  // src: GUESS (medium) (delay counter at +0x18)
    float step = dt;  // src: GUESS (medium) (time to advance this tick)
    if (delay > 0.0f) {
        anim->delay = delay - dt;
        if (delay - dt > 0.0f)
            return 0;
        step = delay;
        *(int*)&anim->delay = 0;
    } else {
        if (anim->duration <= 0.0f)  // src: GUESS (medium) (duration at +0x10 must be positive)
            return 0;
    }
    float newElapsed = step + anim->elapsed;  // src: GUESS (medium) (elapsed at +0x14)
    float duration = anim->duration;  // src: GUESS (medium)
    anim->elapsed = newElapsed;
    float clampedElapsed = fminf(newElapsed, duration);  // src: GUESS (medium) (clamp to duration)
    int curve = anim->curve;  // src: GUESS (medium) (easing curve id 1..5)
    float total = anim->duration;  // src: GUESS (medium)
    float elapsed = clampedElapsed;  // src: GUESS (medium)
    anim->elapsed = clampedElapsed;
    float t = clampedElapsed / total;  // src: GUESS (medium) (normalized progress 0..1)
    int curveIdx = curve - 1;  // src: GUESS (low)
    if (!curveIdx) {
        t = crt_sinf(t * 1.5707964f);
        goto L16;
    }
    int curveIdx2 = curveIdx - 1;  // src: GUESS (low)
    if (!curveIdx2)
        goto L12;
    int curveIdx3 = curveIdx2 - 1;  // src: GUESS (low)
    if (!curveIdx3) {
        float phase = crt_sinf(t * 3.1415927f - 1.5707964f);  // src: GUESS (low)
        t = (crt_sinf(phase * 1.5707964f) + 1.0f) * 0.5f;
        goto L16;
    }
    int curveIdx4 = curveIdx3 - 1;  // src: GUESS (low)
    if (!curveIdx4) {
        float head = fminf(t * 4.0f, 1.0f);  // src: GUESS (low)
        float tail = (crt_sinf(t * 9.424778f) * 4.0f) * (1.0f - t);  // src: GUESS (low)
        total = anim->duration;
        t = head + tail;
        elapsed = anim->elapsed;
        goto L16;
    }
    if (curveIdx4 == 1) {
    L12:
        t = crt_sinf(t * 1.5707964f - 1.5707964f) + 1.0f;
    }
L16: {
    float target = anim->target;  // src: GUESS (medium) (end value at +8)
    anim->current = (float)((target - anim->start) * t) + anim->start;  // src: GUESS (medium) (lerp into out at +0)
    if (elapsed >= total) {
        anim->current = target;
        *(int*)&anim->duration = 0;
    }
}
    return 1;
}
