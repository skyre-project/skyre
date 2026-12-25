// name: OnRequestFinished  // src: GUESS (confidence: low) (an error that may be tried again sets the flag and the time; everything else goes to the callback)
// Looks at the result of a request: an error leads to another try if any are left, otherwise the callback gets the result.
#include <intrin.h>

struct Callback {
    char unk00[0x88];                   // 00
    long long error;                    // 88
};
struct Operation {
    char unk000[0x170];                 // 000
    Callback* callback;                 // 170
    char unk178[0x18];                  // 178
    bool isCancelled;                   // 190
    char pad191[3];                     // 191
    int triesLeft;                      // 194  -1 = no limit
    volatile char waitsForRetry;        // 198
    char pad199[7];                     // 199
    long long retryNanoseconds;         // 1A0  when the next try starts
};
struct Result {
    unsigned long long operationId;     // 00
    void* unk08;                        // 08
    long long error;                    // 10
};

extern "C" long long DAT_1420d6398;  // seconds between two tries
extern "C" long long crt_Query_perf_frequency();  // 1415a6eea: _Query_perf_frequency
extern "C" long long crt_Query_perf_counter();  // 1415a6ee4: _Query_perf_counter

extern "C" void sub_141470f60(Operation* self, const Result* result) {
    constexpr long long kNanosecondsPerSecond = 1000000000;
    constexpr long long kNotWorthRetrying = 0x200000000000B;
    const long long error = result->error;
    if (error == 0 || error == kNotWorthRetrying || self->isCancelled || self->triesLeft != -1 && self->triesLeft <= 0) {
        self->callback->error = error;
        return;
    }
    _InterlockedExchange8(&self->waitsForRetry, 1);
    if (self->triesLeft > 0)
        --self->triesLeft;

    // std::chrono::steady_clock::now() + the delay
    const long long delaySeconds = DAT_1420d6398;
    const long long ticksPerSecond = crt_Query_perf_frequency();
    const long long ticks = crt_Query_perf_counter();
    const long long now = ticks / ticksPerSecond * kNanosecondsPerSecond + ticks % ticksPerSecond * kNanosecondsPerSecond / ticksPerSecond;
    self->retryNanoseconds = now + delaySeconds * kNanosecondsPerSecond;
}
