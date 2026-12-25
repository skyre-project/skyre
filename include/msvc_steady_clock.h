// msvc_steady_clock.h -- std::chrono::steady_clock::now as MSVC 14's <chrono> inlines it.
// src: CRT_LIB (the two callees), GUESS (confidence: high) (the arithmetic, as retail's code shows it)
#pragma once

extern "C" long long crt_Query_perf_frequency();  // 1415a6eea: _Query_perf_frequency
extern "C" long long crt_Query_perf_counter();  // 1415a6ee4: _Query_perf_counter

namespace msvc {

// The time in nanoseconds.
__forceinline long long SteadyNow() {
    constexpr long long kNanosecondsPerSecond = 1'000'000'000;
    long long frequency = crt_Query_perf_frequency();
    long long counter = crt_Query_perf_counter();
    long long seconds = counter / frequency * kNanosecondsPerSecond;
    return seconds + counter % frequency * kNanosecondsPerSecond / frequency;
}

}  // namespace msvc
