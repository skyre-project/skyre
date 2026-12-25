// name: bnet::HttpTimings::HttpTimings  // src: GUESS (confidence: medium) (Stores QPC counter as nanoseconds in a1[0], zeroes a1[1..11], returns a1)
extern "C" long long crt_Query_perf_frequency(void);  // 1415a6eea
extern "C" long long crt_Query_perf_counter(void);  // 1415a6ee4

// Stores QPC counter as nanoseconds in a1[0], zeroes a1[1..11], returns a1.
extern "C" long long* sub_14140bae0(long long* a1) {
    long long freq = crt_Query_perf_frequency();
    long long counter = crt_Query_perf_counter();
    a1[0] = 1000000000LL * (counter / freq) + 1000000000LL * (counter % freq) / freq;
    a1[1] = 0;
    a1[2] = 0;
    a1[3] = 0;
    a1[4] = 0;
    a1[5] = 0;
    a1[6] = 0;
    a1[7] = 0;
    a1[8] = 0;
    a1[9] = 0;
    a1[10] = 0;
    a1[11] = 0;
    return a1;
}
