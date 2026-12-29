#include "global_names.h"
// name: bnet::Timer::Restart  // src: GUESS (confidence: medium) (stores the time now plus a delay in milliseconds)
// Starts the timer again: it runs out after the usual delay.
struct Timer {
    char unk00[0x28];                   // 00
    bool hasExpired;                    // 28
    char pad29[7];                      // 29
    long long deadline;                 // 30  nanoseconds
};
static_assert(sizeof(Timer) == 0x38, "Timer layout");
extern "C" long long DAT_1420d5e40;  // the delay in milliseconds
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

extern "C" void sub_141306c10(Timer* self) {
    long long delay = g_bnet_TelemetryPlayerTimeoutMs;
    long long now = SteadyNow();
    self->hasExpired = false;
    self->deadline = now + delay * 1'000'000;
}
