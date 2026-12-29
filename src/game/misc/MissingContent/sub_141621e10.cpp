// name: MissingContent::UpdateTimerState  // src: GUESS (confidence: low) (advances counter at +0xf4 by step +0xf8, compares to callee threshold, shifts float pair, resets fla)
// Per-frame smoothing/state update: advances counter at +0xf4 and refreshes float pair at +0xc8..+0xd8.
#include <windows.h>
#include "types/MissingContent.h"
#include "global_names.h"  // global names

extern "C" float MissingContent_GetMaxScrollOffset(MissingContent* p);  // 1416217b0: MissingContent::CalcBoundsOverlapScore
extern "C" float DAT_141b5be0c;

extern "C" void sub_141621e10(MissingContent* self) {
    int counter = self->unkF4 + 1;  // src: GUESS (medium) (advances frame counter at +0xf4)
    float scaled = (float)counter * (*(float*)&self->unkF8);  // src: GUESS (medium) (counter times step at +0xf8)
    if (scaled < MissingContent_GetMaxScrollOffset((MissingContent*)(((char*)self) /* src: GUESS (low) */))) {
        if (counter == self->unkF4) return;
        float newValue = (float)counter * (*(float*)&self->unkF8);  // src: GUESS (medium) (same product, re-read after store)
        self->unkF4 = counter;
        float prevC8 = self->unkC8;  // src: GUESS (medium) (previous value of the +0xc8 float)
        float tail = kFloat_0p35;  // src: GUESS (low) (default written to +0xd8)
        float newC8;  // src: GUESS (low) (value stored to +0xc8)
        if (prevC8 == newValue) {
            tail = 0.0f;
            newC8 = newValue;
        } else {
            newC8 = self->unkC8;
        }
        self->unkC8 = newC8;
        self->unkCC = prevC8;
        self->unkD0 = newValue;
        self->unkD8 = tail;
    } else {
        float target = MissingContent_GetMaxScrollOffset(self);  // src: GUESS (medium) (threshold returned by callee)
        float curC8 = self->unkC8;  // src: GUESS (medium) (current value of the +0xc8 float)
        float curTail = kFloat_0p35;  // src: GUESS (low) (default written to +0xd8)
        float newC8b;  // src: GUESS (low) (value stored to +0xc8)
        if (curC8 == target) {
            curTail = 0.0f;
            newC8b = target;
        } else {
            newC8b = self->unkC8;
        }
        self->unkC8 = newC8b;
        self->unkCC = curC8;
        self->unkD0 = target;
        self->unkD8 = curTail;
    }
    *(unsigned long long*)&self->unkDC = 0;
    self->unkD4 = 1;
}
