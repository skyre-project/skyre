// name: Timer::Start  // src: GUESS (confidence: low) (stamps QPC start counter, zeroes accumulators, sets interval at +0x28; owner class unclear)
// Timer init: lazily compute the QPC ticks-per-ms scale, stamp the start counter, reset
// the accumulators, and set the interval at +0x28 (given, or elapsed since start).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ce8350_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ce8350_self {
    unsigned char _pad_0[0x8];
    long long startCounter;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    long long unk18;                    // 18
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
    int interval;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x8];
    int unk34;  // 34
    unsigned char _pad_38[0x2];
    char unk3A;  // 3A
    unsigned char _pad_3B[0x5];
};
static_assert(sizeof(Struct_140ce8350_self) == 0x40, "Struct_140ce8350_self layout");
}
extern "C" float DAT_1432755e0;
extern "C" float DAT_1432755e4;

static inline long long ReadCounter_140ce8350() {
    LARGE_INTEGER counter;
    counter.QuadPart = 0;
    QueryPerformanceCounter(&counter);
    return counter.QuadPart;
}

// body: MUDCRAB (bscore/BSTimer_ce8350.cpp)
extern "C" void sub_140ce8350(Struct_140ce8350_self* self, int interval) {
    if (g_fTimerTicksPerMs == 0.0f) {
        LARGE_INTEGER frequency;
        QueryPerformanceFrequency(&frequency);
        g_fTimerTicksPerMs = (float)frequency.QuadPart * 0.001f;
        g_fTimerTicksPerUs = g_fTimerTicksPerMs * 0.001f;
    }

    self->startCounter = ReadCounter_140ce8350();
    self->unk34 = 0;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk20 = 0;

    if (interval == 0) {
        // elapsed ms since the start counter stored at +0x08
        self->interval = (unsigned)((double)(ReadCounter_140ce8350() - self->startCounter) / g_fTimerTicksPerMs);
    } else {
        self->interval = interval;
    }
    self->unk3A = 0;
}
