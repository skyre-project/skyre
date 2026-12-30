// name: bnet::HttpTimings::AddReadTime  // src: GUESS (confidence: medium) (QPC delta to nanoseconds; accumulates ns total (+0x28), call count (+0x40), arg sum (+0x58); returns sign bit)
// sub_14140bf70: QPC delta to nanoseconds; accumulates ns total (+0x28), call count (+0x40), arg sum (+0x58); returns sign bit.
#include <intrin.h>
extern "C" long long crt_Query_perf_frequency();  // 1415a6eea
extern "C" long long crt_Query_perf_counter();  // 1415a6ee4
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_14140bf70(long long* timer /* src: GUESS (medium) */, long long amount /* src: GUESS (medium) */) {
    long long freq = crt_Query_perf_frequency();
    long long counter = crt_Query_perf_counter();
    long long elapsed = 1000000000LL * (counter / freq) + (1000000000LL * (counter % freq)) / freq - timer[2];
    long long hi = __mulh(elapsed, 0x20C49BA5E353F7CFLL);
    long long q = (hi >> 7) + (long long)((unsigned long long)hi >> 63);
    timer[5] += q;
    ++timer[8];
    timer[11] += amount;
    return (unsigned long long)hi >> 63;
}
