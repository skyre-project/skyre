// name: Timer::Stop  // src: GUESS (confidence: medium) (adds the time since the start, one call and its bytes to the counters)
// Ends a measurement: adds the microseconds since the start, one call and its bytes to the sums.
struct Timer {
    void* unk00;                        // 00
    long long startNanoseconds;         // 08
    void* unk10[2];                     // 10
    long long microseconds;             // 20
    void* unk28[2];                     // 28
    long long calls;                    // 38
    void* unk40[2];                     // 40
    long long bytes;                    // 50
};

extern "C" long long crt_Query_perf_frequency();  // 1415a6eea: _Query_perf_frequency
extern "C" long long crt_Query_perf_counter();  // 1415a6ee4: _Query_perf_counter

// std::chrono::steady_clock::now(), in nanoseconds
static __forceinline long long Now() {
    constexpr long long kNanosecondsPerSecond = 1000000000;
    const long long ticksPerSecond = crt_Query_perf_frequency();
    const long long ticks = crt_Query_perf_counter();
    return ticks / ticksPerSecond * kNanosecondsPerSecond + ticks % ticksPerSecond * kNanosecondsPerSecond / ticksPerSecond;
}

extern "C" void sub_14140bef0(Timer* self, long long bytes) {
    constexpr long long kNanosecondsPerMicrosecond = 1000;
    self->microseconds += (Now() - self->startNanoseconds) / kNanosecondsPerMicrosecond;
    ++self->calls;
    self->bytes += bytes;
}
