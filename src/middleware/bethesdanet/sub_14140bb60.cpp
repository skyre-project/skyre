// name: bnet::HttpTimings::ScopedTimer::ScopedTimer  // src: GUESS (confidence: medium) (init timer record (ptr, mode, zero slot) and store perf-counter ns into a2[1..3] by mode)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14140bb60: init timer record (ptr, mode, zero slot) and store perf-counter ns into a2[1..3] by mode.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_14140bb60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140bb60_a1 {
    long long timings;                    // 00  src: GUESS (medium)
    int timingKind;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_14140bb60_a1) == 0x18, "Struct_14140bb60_a1 layout");
}

extern "C" long long crt_Query_perf_frequency(void);  // 1415a6eea
extern "C" long long crt_Query_perf_counter(void);  // 1415a6ee4

namespace {
__forceinline long long perf_ns() {
    long long freq = crt_Query_perf_frequency();
    long long counter = crt_Query_perf_counter();
    return 0x3B9ACA00LL * (counter / freq) + 0x3B9ACA00LL * (counter % freq) / freq;
}
}

extern "C" long long sub_14140bb60(Struct_14140bb60_a1* self, long long* out /* src: GUESS (medium) */, int kind /* src: GUESS (medium) */) {
    self->timings = (long long)out;
    self->timingKind = kind;
    self->unk10 = 0;
    if (kind) {
        int fromFirstKind = kind - 1;
        if (!fromFirstKind) {
            out[2] = perf_ns();
            return (long long)self;
        }
        if (fromFirstKind == 1) {
            out[3] = perf_ns();
            return (long long)self;
        }
    } else {
        out[1] = perf_ns();
    }
    return (long long)self;
}
