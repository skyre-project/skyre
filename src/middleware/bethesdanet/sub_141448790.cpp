// name: ReadJsonTimeFromNow  // src: GUESS (confidence: medium) (adds a number of seconds to the performance counter; used for "time_to_expire")
// Reads how many seconds from now something happens, and stores when that is on the clock of std::chrono::steady_clock
// (nanoseconds). False if there is no such member, which is no error if it is `optional`.
#include "bnet_b_json.h"

constexpr long long kNanosecondsPerSecond = 1000000000;

extern "C" int bnet_JsonNode_ReadInt64(const void* json, const char* name, long long* value);  // 1413e6ad0: looks a number up
extern "C" long long crt_Query_perf_frequency(void);  // 1415a6eea: _Query_perf_frequency
extern "C" long long crt_Query_perf_counter(void);  // 1415a6ee4: _Query_perf_counter

static __forceinline long long SteadyClockNow() {
    const long long frequency = crt_Query_perf_frequency();
    const long long counter = crt_Query_perf_counter();
    const long long wholeSeconds = counter / frequency * kNanosecondsPerSecond;
    return wholeSeconds + counter % frequency * kNanosecondsPerSecond / frequency;
}

extern "C" bool sub_141448790(const JsonReadContext* context, const char* name, long long* out, bool optional) {
    long long seconds = 0;
    if (bnet_JsonNode_ReadInt64(context->json, name, &seconds) != bnet::kJsonFound)
        return optional ? false : bnet::FailMissing(context, name);
    *out = SteadyClockNow() + seconds * kNanosecondsPerSecond;
    return true;
}
