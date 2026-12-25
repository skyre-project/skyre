// FrameTimer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FrameTimer.h
#include "types/FrameTimer.h"
#include "global_names.h"  // global names
extern "C" float DAT_1420ccac8;
namespace {
struct FrameTimer_140ce36b0 {
    float* samples;                     // +0x00
    char pad08[8];                      // +0x08
    float fixedStepMs;                  // +0x10
    float stepCarry;                    // +0x14
    float delta;                        // +0x18
    float prevDelta;                    // +0x1c
    unsigned timeMs;                    // +0x20
    unsigned lastTick;                  // +0x24
    unsigned tickBase;                  // +0x28
    char pad2c[8];                      // +0x2c
    int paused;                         // +0x34
    unsigned char sampleCount;          // +0x38
    unsigned char sampleIdx;            // +0x39
};
}

// sub_140ce36b0  name: FrameTimer::Update  // src: GUESS (confidence: medium) (derives per-frame delta from fixed step or ticks, smooths via sample ring, scales by global multipli)
// sub_140ce36b0 -- frame-timer update (now = current tick in ms). If the timer is paused (+0x34) the frame delta
// pair (+0x18/+0x1c) is zeroed. Otherwise the frame delta in seconds is derived either from a fixed ms-per-frame
// step (+0x10, with fractional carry +0x14) or from the real elapsed ticks (clamped to 1/6 s), optionally smoothed
// over a ring of samples (+0x00, count +0x38, write index +0x39) with min and max discarded; then the previous
// delta is kept at +0x1c and the delta is scaled by the global time multiplier DAT_1420ccac8.
void FrameTimer::Update(int now) {
    SKD_FN(140ce36b0);
    FrameTimer_140ce36b0* t = (FrameTimer_140ce36b0*)this;
    unsigned tick = now - t->tickBase;
    if (t->paused != 0) {
        t->delta = 0.0f;
        t->prevDelta = 0.0f;
        return;
    }
    float step = t->fixedStepMs;
    unsigned last = t->lastTick;
    if (step == 0.0f) {
        float ms = (float)(tick - last);
        t->delta = ms > 166.66667f ? 0.16666667f : ms * 0.001f;
    } else {
        float acc = step + t->stepCarry;
        unsigned whole = (unsigned)acc;
        tick = last + whole;
        t->stepCarry = acc - (float)whole;
        t->delta = step * 0.001f;
    }

    unsigned n = t->sampleCount;
    if (n < 3) {
        t->timeMs = tick;
    } else {
        t->samples[t->sampleIdx] = t->delta;
        t->sampleIdx = (unsigned char)((t->sampleIdx + 1u) % n);
        float sum = 0.0f;
        float hi = 0.0f;
        float lo = 0.16666667f;
        for (unsigned i = 0; i < n; ++i) {
            float v = t->samples[i];
            sum += v;
            hi = v > hi ? v : hi;
            lo = v < lo ? v : lo;
        }
        hi = hi > 0.0f ? hi : 0.0f;
        hi = hi < 0.05f ? hi : 0.05f;
        float avg = (sum - hi - lo) / (float)(n - 2);
        t->delta = avg;
        t->timeMs += (unsigned)(avg * 1000.0f);
    }
    t->lastTick = tick;
    t->prevDelta = t->delta;
    t->delta = t->delta * g_BSTimer_SetGlobalTimeMultiplier_float;
}
