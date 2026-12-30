// name: bnet::HttpTimings::MarkStart10  // src: GUESS (confidence: medium) (Converts QueryPerformanceCounter ticks to nanoseconds, stores at a1+0x10, returns it)
// Converts QueryPerformanceCounter ticks to nanoseconds, stores at a1+0x10, returns it.

namespace {
// Struct_14140c360_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140c360_a1 {
    unsigned char _pad_0[0x10];
    long long timestamp;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14140c360_a1) == 0x18, "Struct_14140c360_a1 layout");
}
extern "C" long long crt_Query_perf_frequency(void);  // 1415a6eea
extern "C" long long crt_Query_perf_counter(void);  // 1415a6ee4
extern "C" long long sub_14140c360(Struct_14140c360_a1* self /* src: GUESS (high) */) {
    long long freq = crt_Query_perf_frequency();
    long long counter = crt_Query_perf_counter();
    long long result = 1000000000LL * (counter / freq) + (1000000000LL * (counter % freq)) / freq;
    self->timestamp = result;
    return result;
}
