// name: bnet::HttpTimings::AddReadTime  // src: GUESS (confidence: medium) (QPC delta to nanoseconds; accumulates ns total (+0x28), call count (+0x40), arg sum (+0x58); returns sign bit)
// sub_14140bf70: QPC delta to nanoseconds; accumulates ns total (+0x28), call count (+0x40), arg sum (+0x58); returns sign bit.
#include <intrin.h>
extern "C" long long crt_Query_perf_frequency();  // 1415a6eea
extern "C" long long crt_Query_perf_counter();  // 1415a6ee4
extern "C" unsigned long long sub_14140bf70(long long* a1, long long a2) {
    long long freq = crt_Query_perf_frequency();
    long long counter = crt_Query_perf_counter();
    long long v6 = 1000000000LL * (counter / freq) + (1000000000LL * (counter % freq)) / freq - a1[2];
    long long hi = __mulh(v6, 0x20C49BA5E353F7CFLL);
    long long q = (hi >> 7) + (long long)((unsigned long long)hi >> 63);
    a1[5] += q;
    ++a1[8];
    a1[11] += a2;
    return (unsigned long long)hi >> 63;
}
