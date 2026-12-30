// name: bnet::Timer::GetElapsedMilliseconds  // src: GUESS (confidence: medium) (Converts QPC counter to a 1000-scaled time value minus base at +0x20; returns 0 if flag at +0x28 is clear)
// Converts QPC counter to a 1000-scaled time value minus base at +0x20; returns 0 if flag at +0x28 is clear.

namespace {
// Struct_141305750_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141305750_a1 {
    unsigned char _pad_0[0x20];
    long long startTime;                    // 20  src: GUESS (medium)
    unsigned char isStarted;                // 28  src: GUESS (medium)
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_141305750_a1) == 0x30, "Struct_141305750_a1 layout");
}
extern "C" long long crt_Query_perf_frequency(void);  // 1415a6eea
extern "C" long long crt_Query_perf_counter(void);  // 1415a6ee4

extern "C" long long sub_141305750(Struct_141305750_a1* self /* src: GUESS (medium) */) {
    if (!self->isStarted)
        return 0;
    long long perf_frequency = crt_Query_perf_frequency();
    long long perf_counter = crt_Query_perf_counter();
    return ((long long)0x3B9ACA00 * (perf_counter / perf_frequency) + (long long)0x3B9ACA00 * (perf_counter % perf_frequency) / perf_frequency - self->startTime) / 0x3E8;
}
