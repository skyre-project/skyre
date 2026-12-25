// name: ScopedCallTimer::~ScopedCallTimer  // src: GUESS (confidence: medium) (the constructor, sub_14140bb60, stores the start time; this adds the microseconds since then to the statistics)
// Ends the measurement of one call: adds its time, and for two of the three kinds its size, to the statistics.
extern "C" long long crt_Query_perf_frequency();  // 1415a6eea: _Query_perf_frequency
extern "C" long long crt_Query_perf_counter();  // 1415a6ee4: _Query_perf_counter

namespace {
enum CallKind : int { kKind0,
                      kKind1,
                      kKind2,
                      kKindCount };
struct CallStatistics {
    void* unk0;                         // 00
    long long startTime[kKindCount];    // 08  nanoseconds
    long long totalTime[kKindCount];    // 20  microseconds
    long long callCount[kKindCount];    // 38
    long long totalSize[2];             // 50  only kinds 0 and 1 have a size
};
static_assert(sizeof(CallStatistics) == 0x60, "CallStatistics layout");

struct ScopedCallTimer {
    CallStatistics* statistics;         // 00
    CallKind kind;                      // 08
    long long size;                     // 10
};

// std::chrono::steady_clock::now
__forceinline long long NowInNanoseconds() {
    const long long kNanosecondsPerSecond = 1000000000;
    const long long frequency = crt_Query_perf_frequency();
    const long long counter = crt_Query_perf_counter();
    const long long seconds = counter / frequency;
    const long long rest = counter % frequency;
    return seconds * kNanosecondsPerSecond + rest * kNanosecondsPerSecond / frequency;
}
}

extern "C" void sub_14140bd80(const ScopedCallTimer* self) {
    const CallKind kind = self->kind;
    if (kind < kKind0 || kind > kKind2)
        return;
    CallStatistics* statistics = self->statistics;
    const long long size = kind != kKind2 ? self->size : 0;
    statistics->totalTime[kind] += (NowInNanoseconds() - statistics->startTime[kind]) / 1000;
    ++statistics->callCount[kind];
    if (kind != kKind2)
        statistics->totalSize[kind] += size;
}
