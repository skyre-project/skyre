// name: bnet::HttpTimings::HttpTimings  // src: GUESS (confidence: medium) (Stores QPC counter as nanoseconds in a1[0], zeroes a1[1..11], returns a1)
extern "C" long long crt_Query_perf_frequency(void);  // 1415a6eea
extern "C" long long crt_Query_perf_counter(void);  // 1415a6ee4

// Stores QPC counter as nanoseconds in timer[0], zeroes timer[1..11], returns timer.
extern "C" long long* sub_14140bae0(long long* timer /* src: GUESS (medium) */) {
    long long freq = crt_Query_perf_frequency();
    long long counter = crt_Query_perf_counter();
    timer[0] = 1000000000LL * (counter / freq) + 1000000000LL * (counter % freq) / freq;
    timer[1] = 0;
    timer[2] = 0;
    timer[3] = 0;
    timer[4] = 0;
    timer[5] = 0;
    timer[6] = 0;
    timer[7] = 0;
    timer[8] = 0;
    timer[9] = 0;
    timer[10] = 0;
    timer[11] = 0;
    return timer;
}
