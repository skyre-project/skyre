// name: bnet::HttpTimings::ScopedTimer::ScopedTimer_Kind  // src: GUESS (confidence: medium) (Fills a timing record header and stores a perf-counter-derived nanosecond timestamp into one of three slots (selected by a3))
// locals: src: GUESS (confidence: medium) (named from their use)
// Fills a timing record header and stores a perf-counter-derived nanosecond timestamp into one of three slots (selected by a3).
#include <intrin.h>

namespace {
// Struct_14140bc70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140bc70_a1 {
    void* timings;                        // 00  src: GUESS (medium)
    int timingKind;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* byteCount;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14140bc70_a1) == 0x18, "Struct_14140bc70_a1 layout");
}
extern "C" long long crt_Query_perf_frequency();  // 1415a6eea
extern "C" long long crt_Query_perf_counter();  // 1415a6ee4

extern "C" void* sub_14140bc70(Struct_14140bc70_a1* self, long long* out /* src: GUESS (medium) */, int zero /* src: GUESS (medium) */, void* size /* src: GUESS (low) */) {
    self->timings = out;
    self->timingKind = zero;
    self->byteCount = size;
    if (zero) {
        int fromFirstKind = zero - 1;
        if (!fromFirstKind) {
            long long f = crt_Query_perf_frequency();
            long long c = crt_Query_perf_counter();
            out[2] = 1000000000LL * (c / f) + 1000000000LL * (c % f) / f;
            return self;
        }
        if (fromFirstKind == 1) {
            long long f = crt_Query_perf_frequency();
            long long c = crt_Query_perf_counter();
            out[3] = 1000000000LL * (c / f) + 1000000000LL * (c % f) / f;
            return self;
        }
    } else {
        long long f = crt_Query_perf_frequency();
        long long c = crt_Query_perf_counter();
        out[1] = 1000000000LL * (c / f) + 1000000000LL * (c % f) / f;
    }
    return self;
}
