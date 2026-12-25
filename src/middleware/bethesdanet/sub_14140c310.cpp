// name: Timer::Start  // src: GUESS (confidence: medium) (stores std::chrono::steady_clock::now in nanoseconds)
// Notes the time: std::chrono::steady_clock::now(), in nanoseconds.
struct Timer {
    void* unk00;                        // 00
    long long nanoseconds;              // 08
};

extern "C" long long crt_Query_perf_frequency();  // 1415a6eea: _Query_perf_frequency
extern "C" long long crt_Query_perf_counter();  // 1415a6ee4: _Query_perf_counter

extern "C" void sub_14140c310(Timer* self) {
    constexpr long long kNanosecondsPerSecond = 1000000000;
    const long long ticksPerSecond = crt_Query_perf_frequency();
    const long long ticks = crt_Query_perf_counter();
    const long long wholeSeconds = ticks / ticksPerSecond;
    const long long remainingTicks = ticks % ticksPerSecond;
    self->nanoseconds = remainingTicks * kNanosecondsPerSecond / ticksPerSecond + wholeSeconds * kNanosecondsPerSecond;
}
