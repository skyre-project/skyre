// name: bnet::Timer::Start  // src: GUESS (confidence: medium) (Converts QueryPerformanceCounter ticks to nanoseconds and stores the result at this+0x20)
// Converts QueryPerformanceCounter ticks to nanoseconds and stores the result at this+0x20.

namespace {
// Struct_141395aa0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141395aa0_a1 {
    unsigned char _pad_0[0x20];
    long long timestamp;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141395aa0_a1) == 0x28, "Struct_141395aa0_a1 layout");
}
extern "C" long long crt_Query_perf_frequency(void);  // 1415a6eea
extern "C" long long crt_Query_perf_counter(void);  // 1415a6ee4

extern "C" long long sub_141395aa0(Struct_141395aa0_a1* self /* src: GUESS (medium) */) {
    long long freq = crt_Query_perf_frequency();
    long long counter = crt_Query_perf_counter();
    long long result = 1000000000LL * (counter / freq) + (1000000000LL * (counter % freq)) / freq;
    self->timestamp = result;
    return result;
}
