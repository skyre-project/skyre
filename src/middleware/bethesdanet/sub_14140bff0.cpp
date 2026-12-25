// name: bnet::HttpTimings::AddWriteTime  // src: GUESS (confidence: medium) (accumulate QPC-derived nanoseconds (minus a1[3]) into a1[6], bump a1[9], return sign of v4*magic high word)
// sub_14140bff0: accumulate QPC-derived nanoseconds (minus a1[3]) into a1[6], bump a1[9], return sign of v4*magic high word
#include <intrin.h>

extern "C" long long crt_Query_perf_frequency();  // 1415a6eea
extern "C" long long crt_Query_perf_counter();  // 1415a6ee4

extern "C" unsigned long long sub_14140bff0(long long* a1) {
    long long freq = crt_Query_perf_frequency();
    long long counter = crt_Query_perf_counter();
    long long v4 = 1000000000LL * (counter / freq) + (1000000000LL * (counter % freq)) / freq - a1[3];
    a1[6] += v4 / 1000;
    ++a1[9];
    long long lo;
    long long hi = _mul128(v4, 0x20C49BA5E353F7CFLL, &lo);
    return (unsigned long long)hi >> 63;
}
