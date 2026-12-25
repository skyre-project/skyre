// BSTimer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTimer.h
#include "types/BSTimer.h"
#include <windows.h>
#include "types/Struct_140ce36b0.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" float DAT_1420ccacc;
extern "C" float DAT_1420ccac8;
extern "C" float DAT_1420ccad0;
extern "C" float DAT_141b5be28;
namespace {
// Struct_140ce3a50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ce3a50_self {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140ce3a50_self) == 0x10, "Struct_140ce3a50_self layout");
}
extern "C" long long BSTimer_GetHighPrecisionTime(void*, long long c);
extern "C" float DAT_1432755e0;
struct Opaque_140ce8430_unusedArg;

// sub_140ce3970  name: BSTimer::SetGlobalTimeMultiplier  // src: COMMONLIB (CommonLibSSE-po3)
// Timer: set the current time-scale (global) and rescale the accumulated value at +0x18
// when the scale changes and the timer is not in the "fixed" mode (byte +0x3a).
unsigned char BSTimer::SetGlobalTimeMultiplier(float scale /* src: GUESS (medium) (time-scale argument) */, bool force /* src: GUESS (medium) (forces the cached global scale when fixed) */) {
    SKD_FN(140ce3970);
    unsigned char fixed = *(unsigned char*)&this->useGlobalTimeMultiplierTarget;  // src: GUESS (medium) (flag byte +0x3a gates rescaling)
    BSTimer_fGlobalTimeMultiplierTarget = scale;
    if (fixed) {
        if (force) g_BSTimer_SetGlobalTimeMultiplier_float = scale;
    } else if (scale != g_BSTimer_SetGlobalTimeMultiplier_float) {
        // Rescale the accumulated value from the old scale to the new one.
        this->delta = this->delta / g_BSTimer_SetGlobalTimeMultiplier_float;
        g_BSTimer_SetGlobalTimeMultiplier_float = scale;
        this->delta = scale * this->delta;
    }
    return fixed;
}

// sub_140ce39d0  name: BSTimer::UpdateGlobalTimeMultiplier  // src: FO4_PDB (order: between 140ce3970 and 140ce3a50; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 86, here 107)
// sub_140ce39d0: eases global float DAT_1420ccac8 toward target DAT_1420ccacc by the factor DAT_1420ccad0 (x *= 1+k when
// below, x *= 1-k when above), clamping so it never overshoots the target.
// static
void BSTimer::UpdateGlobalTimeMultiplier() {
    SKD_FN(140ce39d0);
    if (g_BSTimer_SetGlobalTimeMultiplier_float >= BSTimer_fGlobalTimeMultiplierTarget) {
        if (g_BSTimer_SetGlobalTimeMultiplier_float > BSTimer_fGlobalTimeMultiplierTarget) {
            g_BSTimer_SetGlobalTimeMultiplier_float = g_BSTimer_SetGlobalTimeMultiplier_float * (kFloat_1_copy10 - g_BSTimer_UpdateGlobalTimeMultiplier_float);
            if (g_BSTimer_SetGlobalTimeMultiplier_float < BSTimer_fGlobalTimeMultiplierTarget)
                g_BSTimer_SetGlobalTimeMultiplier_float = BSTimer_fGlobalTimeMultiplierTarget;
        }
    } else {
        g_BSTimer_SetGlobalTimeMultiplier_float = g_BSTimer_SetGlobalTimeMultiplier_float * (g_BSTimer_UpdateGlobalTimeMultiplier_float + kFloat_1_copy10);
        if (g_BSTimer_SetGlobalTimeMultiplier_float > BSTimer_fGlobalTimeMultiplierTarget)
            g_BSTimer_SetGlobalTimeMultiplier_float = BSTimer_fGlobalTimeMultiplierTarget;
    }
}

// sub_140ce3a50  name: BSTimer::Enable  // src: FO4_PDB (BSTimer::Enable, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.764), agrees with candidate rank 1)
// sub_140ce3a50: decrement counter at +0x34; on reaching zero, recompute scaled delta fields at +0x20..+0x28.
long long BSTimer::Enable() {
    SKD_FN(140ce3a50);
    Struct_140ce3a50_self* self = (Struct_140ce3a50_self*)this;
    int* fields = (int*)self;  // src: GUESS (low) (int view of self, indices 0xA..0xD)
    unsigned int remaining = fields[0xD];  // src: GUESS (medium) (counter at +0x34)
    if (remaining) {
        remaining = remaining - 1;
        fields[0xD] = remaining;
        if (!remaining) {
            // counter hit zero: recompute the scaled delta fields
            long long ctx;  // src: GUESS (low) (uninitialised argument passed through to sub_140ce8430)
            double scaled = (double)(long long)(BSTimer_GetHighPrecisionTime(self, ctx) - self->unk08)  // src: GUESS (low)
                            / (double)g_fTimerTicksPerMs;  // src: GUESS (low) (scaled delta value)
            int delta = (int)(long long)scaled;  // src: GUESS (low) (truncated scaled delta)
            remaining = delta - fields[0xB];
            fields[0xA] = delta - fields[0xC];
            fields[8] = remaining;
            fields[9] = remaining;
        }
    }
    return remaining;
}

// sub_140ce3ab0  name: BSTimer::Disable  // src: LE_MAP (?Disable@BSTimer@@QAEXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140ce3ab0: increments counter at +0x34; on first entry recomputes scaled deltas at +0x2c/+0x30.
long long BSTimer::Disable() {
    SKD_FN(140ce3ab0);
    Struct_140ce36b0* self /* src: GUESS (high) */ = (Struct_140ce36b0*)this;
    unsigned int callCount = self->disableCounter;  // src: GUESS (medium)
    u64 delta = (unsigned int)(callCount + 1);  // src: GUESS (medium)
    self->disableCounter = delta;
    if (!callCount) {
        // First call: rebuild the scaled deltas from the current tick count.
        long long ticks = BSTimer_GetHighPrecisionTime(self, callCount);  // src: GUESS (low)
        double scaled = (double)(ticks - *(long long*)&self->unk08) / (double)g_fTimerTicksPerMs;  // src: GUESS (low)
        int scaledInt = (int)(long long)scaled;  // src: GUESS (low)
        delta = (unsigned int)(scaledInt - self->unk20);
        self->unk2C = delta;
        self->unk30 = scaledInt - self->unk28;
    }
    return delta;
}

// sub_140ce8430  name: BSTimer::GetHighPrecisionTime  // src: FO4_PDB (BSTimer::GetHighPrecisionTime, exact hash of the masked bytes, unique on both sides)
// sub_140ce8430 -- engine high-resolution timer read: returns QueryPerformanceCounter() ticks.
// (Retail keeps the counter in the caller-provided home slot of the second argument.)
long long BSTimer::GetHighPrecisionTime(s64 c) {
    SKD_FN(140ce8430);
    c = 0;
    QueryPerformanceCounter((LARGE_INTEGER*)&c);
    return c;
}
