// name: bnet::HttpTimings::AddWriteTime  // src: GUESS (confidence: medium) (accumulate QPC-derived nanoseconds (minus a1[3]) into a1[6], bump a1[9], return sign of v4*magic high word)
// sub_14140bff0: accumulate QPC-derived nanoseconds (minus a1[3]) into a1[6], bump a1[9], return sign of v4*magic high word
#include <intrin.h>

extern "C" long long crt_Query_perf_frequency();  // 1415a6eea
extern "C" long long crt_Query_perf_counter();  // 1415a6ee4

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_14140bff0(long long* timer /* src: GUESS (medium) */) {
    long long freq = crt_Query_perf_frequency();
    long long counter = crt_Query_perf_counter();
    long long elapsedNanos = 1000000000LL * (counter / freq) + (1000000000LL * (counter % freq)) / freq - timer[3];
    timer[6] += elapsedNanos / 1000;
    ++timer[9];
    long long lo;
    long long hi = _mul128(elapsedNanos, 0x20C49BA5E353F7CFLL, &lo);
    return (unsigned long long)hi >> 63;
}
