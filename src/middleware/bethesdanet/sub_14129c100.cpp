// name: AsyncResult::Wait  // src: GUESS (confidence: medium) (pumps the library until the request number goes back to -1, then returns the result code)
// Blocks until the request is finished and returns its result code.
extern "C" unsigned BSPlatform_BSAsyncRequestMap_Wait(unsigned long long request);  // 1412b2be0: waits until the request is no longer queued
extern "C" void bnet_Pump();  // 141291040: runs the library's update
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long milliseconds);

namespace {

constexpr unsigned long long kNoRequest = ~0ull;
constexpr unsigned kBusyRounds = 10000;  // after so many rounds without a pause, wait 1 ms in each

struct AsyncResult {
    void* unk0;                         // 00
    unsigned long long request;         // 08
    unsigned code;                      // 10
};

}  // namespace

extern "C" unsigned sub_14129c100(AsyncResult* result) {
    if (result->request == kNoRequest)
        return result->code;
    BSPlatform_BSAsyncRequestMap_Wait(result->request);
    for (unsigned round = 0; result->request != kNoRequest;) {
        unsigned long pause = 1;
        if (round < kBusyRounds) {
            ++round;
            pause = 0;
        }
        Sleep(pause);
        bnet_Pump();
    }
    return result->code;
}
