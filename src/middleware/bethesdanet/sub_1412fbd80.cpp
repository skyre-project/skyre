// name: bnet::Library::Shutdown  // src: GUESS (confidence: high) (BDK destroy / pump loop with 5s timeout and forced termination)
// sub_1412fbd80: BDK destroy / pump loop with 5s timeout and forced termination
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412fbd80_s1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fbd80_s1 {
    unsigned char _pad_0[0x11];
    unsigned char isStopping[0x7];  // 11  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412fbd80_s1) == 0x18, "Struct_1412fbd80_s1 layout");
}

namespace {
// Struct_1412fbd80_s2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fbd80_s2 {
    unsigned char _pad_0[0x11];
    unsigned char isStopping[0x7];  // 11  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412fbd80_s2) == 0x18, "Struct_1412fbd80_s2 layout");
}

namespace {
// Struct_1412fbd80_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is Library, field names from there)
struct Struct_1412fbd80_a1 {
    unsigned char _pad_0[0x1A50];
    unsigned char isInitialized;  // 1A50  src: GUESS (medium)
    unsigned char _pad_1A51[0x1];
    unsigned char isRunning;              // 1A52  src: GUESS (medium)
    unsigned char isStopRequested;              // 1A53  src: GUESS (low)
    unsigned char isStopped;              // 1A54  src: GUESS (medium)
    unsigned char _pad_1A55[0x1B];
    void* service;  // 1A70
};
static_assert(sizeof(Struct_1412fbd80_a1) == 0x1A78, "Struct_1412fbd80_a1 layout");
}

namespace {
// Struct_1412fbd80_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fbd80_v11 {
    unsigned char _pad_0[0xB7C0];
    unsigned char primaryTasks[0x1A0];       // B7C0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int state;                        // B960  src: GUESS (medium)
    unsigned char _pad_B964[0x1EC4];
    unsigned char secondaryTasks[0x8];  // D828  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412fbd80_v11) == 0xD830, "Struct_1412fbd80_v11 layout");
}

extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" long long bnet_Logger_Stop();  // 14128d6b0
extern "C" long long sub_14128ead0();
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void bnet_Log_BDK_Engine_State(void* a1, char* format, ...);  // 1412f8130
extern "C" void bnet_ReportLog_bdk_engine_state(void* a1, const char* format, ...);  // 1412f81b0
extern "C" void bnet_Service_Update(void* a);  // 1412fd140
extern "C" void bnet_Network_SignalStop(void* a);  // 141348890
extern "C" void EmptyFunction_88ef0();  // 141388ef0
extern "C" long long crt_Query_perf_counter();  // 1415a6ee4
extern "C" long long crt_Query_perf_frequency();  // 1415a6eea

extern "C" unsigned int DAT_1420d5040;
extern "C" unsigned int DAT_143351354;
extern "C" int DAT_143356638;

extern "C" volatile long long DAT_143351400;
extern "C" volatile long long DAT_143356648;
extern "C" volatile long long DAT_1433513f8;
extern "C" volatile long long DAT_1433513f0;
extern "C" volatile long long DAT_1433514b0;
extern "C" volatile long long DAT_143351408;
extern "C" volatile long long DAT_143356640;
extern "C" volatile long long DAT_143351410;

namespace {
__forceinline long long now_ns() {
    long long freq = crt_Query_perf_frequency();
    long long ctr = crt_Query_perf_counter();
    return (ctr / freq) * 1000000000LL + (ctr % freq) * 1000000000LL / freq;
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1412fbd80(Struct_1412fbd80_a1* self /* src: GUESS (medium) */) {
    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkEngineState, 2)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkEngineState) <= 2)
            bnet_Log_BDK_Engine_State((void*)2, "BDK Destroying");
        if (bnet_Logger_GoesToReport(2, g_bnet_LogCategory_BdkEngineState))
            bnet_ReportLog_bdk_engine_state((void*)2, "BDK Destroying");
    }
    if (!self->isInitialized)
        return 1;
    if (self->isRunning && !self->isStopRequested)
        return 2;

    long long deadline = now_ns() + 5000000000LL;
    while (self->isRunning && !self->isStopped) {
        if (now_ns() >= deadline)
            break;
        int c = ++g_bnet_PumpDepth;
        if (c > 2) {
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkEngineState, 3)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkEngineState) <= 3)
                    bnet_Log_BDK_Engine_State((void*)3, "BDK Pump() Recurse [%d] detected", g_bnet_PumpDepth);
                if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkEngineState))
                    bnet_ReportLog_bdk_engine_state((void*)3, "BDK Pump() Recurse [%d] detected", g_bnet_PumpDepth);
            }
            c = g_bnet_PumpDepth;
        }
        void* p = self->service;
        if (p) {
            bnet_Service_Update(p);
            c = g_bnet_PumpDepth;
        }
        g_bnet_PumpDepth = c - 1;
    }

    if (self->isRunning && !self->isStopped) {
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1)
                bnet_Log_BDK_Internal((void*)1, "BDK Stop timed-out!");
            if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                bnet_ReportLog_bdk_internal((void*)1, "BDK Stop timed-out!");
        }
        Struct_1412fbd80_v11* serviceObj = (Struct_1412fbd80_v11*)self->service;
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkEngineState, 1)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkEngineState) <= 1)
                bnet_Log_BDK_Engine_State((void*)1, "BDK Terminate Now!");
            if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkEngineState))
                bnet_ReportLog_bdk_engine_state((void*)1, "BDK Terminate Now!");
        }
        Struct_1412fbd80_s1* s1 = (Struct_1412fbd80_s1*)&serviceObj->primaryTasks;
        if (!_InterlockedExchange8((char*)&s1->isStopping, 1))
            (*(void (**)(void*))(*(char**)s1 + 0x20))(s1);
        Struct_1412fbd80_s2* s2 = (Struct_1412fbd80_s2*)&serviceObj->secondaryTasks;
        if (!_InterlockedExchange8((char*)&s2->isStopping, 1))
            (*(void (**)(void*))(*(char**)s2 + 0x20))(s2);
        serviceObj->state = 5;
        bnet_Network_SignalStop(serviceObj);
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
    return 0;
}
