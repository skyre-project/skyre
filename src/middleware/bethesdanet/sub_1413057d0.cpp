// name: bnet::Session::GetElapsedMicroseconds  // src: GUESS (confidence: medium) (the time now minus the start time, divided by 1000)
// How long the timer has been running, in microseconds; 0 if it is not.
struct Timer {
    char unk00[0x20];                   // 00
    long long startTime;                // 20  nanoseconds
    bool isRunning;                     // 28
};
struct TimerOwner {
    void* unk00;                        // 00
    const Timer* timer;                 // 08
};
extern "C" long long crt_Query_perf_frequency();  // 1415a6eea: _Query_perf_frequency
extern "C" long long crt_Query_perf_counter();  // 1415a6ee4: _Query_perf_counter

// std::chrono::steady_clock::now
static __forceinline long long SteadyNow() {
    constexpr long long kNanosecondsPerSecond = 1'000'000'000;
    long long frequency = crt_Query_perf_frequency();
    long long counter = crt_Query_perf_counter();
    long long seconds = counter / frequency * kNanosecondsPerSecond;
    return seconds + counter % frequency * kNanosecondsPerSecond / frequency;
}

extern "C" long long sub_1413057d0(const TimerOwner* self) {
    const Timer* timer = self->timer;
    if (!timer || !timer->isRunning)
        return 0;
    return (SteadyNow() - timer->startTime) / 1000;
}
