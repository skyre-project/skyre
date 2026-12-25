// name: ResponseStatistics::Log  // src: GUESS (confidence: high) (its message is '%s Performance: Total=%.3fms, ChunkProcessing=...')
// Writes into the log how long a request's answer took and what the time was spent on.
#include "bnet_b_http.h"

struct ResponseStatistics {
    long long start;                    // 00  in ns
    void* unk08[3];                     // 08
    long long chunkTime;                // 20  in us, like the next two
    long long memoryTime;               // 28
    long long responseTime;             // 30
    size_t chunkCalls;                  // 38
    size_t memoryCalls;                 // 40
    size_t responseCalls;               // 48
    size_t chunkBytes;                  // 50
    size_t memoryBytes;                 // 58
};
static_assert(offsetof(ResponseStatistics, memoryBytes) == 0x58, "ResponseStatistics layout");

extern "C" long long crt_Query_perf_frequency();  // 1415a6eea: _Query_perf_frequency
extern "C" long long crt_Query_perf_counter();  // 1415a6ee4: _Query_perf_counter

// std::chrono::steady_clock::now
static __forceinline long long Now() {
    constexpr long long kNanosecondsPerSecond = 1000000000;
    const long long frequency = crt_Query_perf_frequency();
    const long long counter = crt_Query_perf_counter();
    return counter / frequency * kNanosecondsPerSecond + counter % frequency * kNanosecondsPerSecond / frequency;
}

static __forceinline double Milliseconds(long long microseconds) { return microseconds / 1000.0; }
static __forceinline double Kilobytes(size_t bytes) { return bytes / 1024.0; }

extern "C" void sub_14140c0e0(const ResponseStatistics* self, void* /*request*/, const char* what) {
    const double total = Milliseconds((Now() - self->start) / 1000);
    bnet::LogHttp(1,
                  "%s Performance: Total=%.3fms, ChunkProcessing=%.3fms(%zu calls, %.1fKB), MemoryAllocation=%.3fms(%zu calls, %.1f"
                  "KB), ResponseProcessing=%.3fms(%zu calls)",
                  what, total, Milliseconds(self->chunkTime), self->chunkCalls, Kilobytes(self->chunkBytes), Milliseconds(self->memoryTime),
                  self->memoryCalls, Kilobytes(self->memoryBytes), Milliseconds(self->responseTime), self->responseCalls);
}
