// name: bnet::HttpTimings::GetElapsed  // src: GUESS (confidence: medium) (Converts QueryPerformanceCounter ticks to a nanosecond-scaled value minus *a3, stored to *a2; returns a2)
// Converts QueryPerformanceCounter ticks to a nanosecond-scaled value minus *a3, stored to *a2; returns a2.
extern "C" long long crt_Query_perf_frequency();  // 1415a6eea
extern "C" long long crt_Query_perf_counter();  // 1415a6ee4

extern "C" long long* sub_14140c060(void* unusedArg /* src: GUESS (low) */, long long* out /* src: GUESS (medium) */, long long* startTime /* src: GUESS (medium) */) {
    long long freq = crt_Query_perf_frequency();
    long long counter = crt_Query_perf_counter();
    *out = (1000000000LL * (counter % freq) / freq + 1000000000LL * (counter / freq) - *startTime) / 1000;
    return out;
}
