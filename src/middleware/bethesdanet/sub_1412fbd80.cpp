// name: bnet::Library::Shutdown  // src: GUESS (confidence: high) (BDK destroy / pump loop with 5s timeout and forced termination)
// Ends the library: lets it work for up to five seconds until it has stopped, and stops it at once if it has not.
#include <intrin.h>
#include "bnet_service.h"
#include "bnet_support.h"
#include "global_names.h"

extern "C" void bnet_Logger_Stop();  // 14128d6b0
extern "C" void sub_14128ead0();
extern "C" void EmptyFunction_88ef0();                                              // 141388ef0
extern "C" int DAT_1420d5040;                                                       // the log channel's number, "bdk_internal"
extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);            // 1412d7c70: log
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);      // 1412d7cb0: report, the same channel
extern "C" int DAT_143351354;                                                       // the log channel's number, "bdk_engine_state"
extern "C" void bnet_Log_BDK_Engine_State(int level, const char* text, ...);        // 1412f8130
extern "C" void bnet_ReportLog_bdk_engine_state(int level, const char* text, ...);  // 1412f81b0
extern "C" void bnet_Service_Update(bnet::NetworkService* service);                 // 1412fd140
extern "C" void bnet_Network_SignalStop(bnet::NetworkService* service);             // 141348890: tells every job that it is over
extern "C" long long crt_Query_perf_counter();                                      // 1415a6ee4
extern "C" long long crt_Query_perf_frequency();                                    // 1415a6eea
extern "C" int DAT_143356638;  // how many Pump() calls are running, one inside the other
// how many objects of each kind there are
extern "C" volatile long long DAT_143351400;
extern "C" volatile long long DAT_143356648;
extern "C" volatile long long DAT_1433513f8;
extern "C" volatile long long DAT_1433513f0;
extern "C" volatile long long DAT_1433514b0;
extern "C" volatile long long DAT_143351408;
extern "C" volatile long long DAT_143356640;
extern "C" volatile long long DAT_143351410;

namespace {
enum Result { kEnded = 0, kNotConstructed = 1, kStillRunning = 2 };
constexpr long long kSecond = 1000000000;  // in ns

__forceinline long long Now() {
    const long long frequency = crt_Query_perf_frequency();
    const long long counter = crt_Query_perf_counter();
    return counter / frequency * kSecond + counter % frequency * kSecond / frequency;
}
template <class... Args> __forceinline void LogEngine(int level, const char* text, Args... args) {
    bnet::Log(g_bnet_LogCategory_BdkEngineState, bnet_Log_BDK_Engine_State, bnet_ReportLog_bdk_engine_state, level, text, args...);
}
__forceinline bool IsWorking(const Engine* self) { return self->isStarted && !self->isStopped; }

__forceinline void Pump(Engine* self) {
    if (++g_bnet_PumpDepth > 2)
        LogEngine(3, "BDK Pump() Recurse [%d] detected", g_bnet_PumpDepth);
    if (self->service.object)
        bnet_Service_Update(bnet::ServiceOf(self));
    --g_bnet_PumpDepth;
}
__forceinline void TerminateNow(bnet::NetworkService* service) {
    LogEngine(1, "BDK Terminate Now!");
    service->userJobs.CancelOnce();
    service->queueJobs.CancelOnce();
    service->state = bnet::ServiceState::kEndingNetwork;
    bnet_Network_SignalStop(service);
}
}  // namespace

extern "C" int sub_1412fbd80(Engine* self) {
    LogEngine(2, "BDK Destroying");
    if (!self->isConstructed)
        return kNotConstructed;
    if (self->isStarted && !self->isStopping)
        return kStillRunning;

    const long long deadline = Now() + 5 * kSecond;
    while (IsWorking(self) && Now() < deadline)
        Pump(self);
    if (IsWorking(self)) {
        bnet::Log(g_bnet_LogCategory_BdkInternal, bnet_Log_BDK_Internal, bnet_ReportLog_bdk_internal, 1, "BDK Stop timed-out!");
        TerminateNow(bnet::ServiceOf(self));
    }

    EmptyFunction_88ef0();
    bnet_Logger_Stop();
    sub_14128ead0();
    (void)g_bnet_NetworkLoopCount;
    (void)g_bnet_NotificationConnectionCount;
    (void)g_bnet_PlayerCount;
    (void)g_bnet_OperationCount;
    (void)g_bnet_UserCount;
    (void)g_bnet_UserProcessorCount;
    (void)g_bnet_SecureSocketCount;
    (void)g_bnet_PlainSocketCount;
    return kEnded;
}
