// name: bnet::WebSocketJob::OnReceive  // src: GUESS (confidence: high) (WebSocket job completion / error handler)
// Reconstruct sub_141469e20: WebSocket job completion / error handler
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141469e20_v12: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141469e20_v12 {
    unsigned char _pad_0[0x11F8];
    unsigned long long receivedLength;  // 11F8  src: GUESS (low)
    unsigned char _pad_1200[0x1022];
    unsigned char isCancelled;  // 2222  src: GUESS (low)
    unsigned char _pad_2223[0x5D];
    void* innerSock;  // 2280  src: GUESS (low)
};
static_assert(sizeof(Struct_141469e20_v12) == 0x2288, "Struct_141469e20_v12 layout");
}

extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" void bnet_Log_BDK_Network_f8170(void* ctx, const char* fmt, ...);  // 1412f8170
extern "C" void bnet_ReportLog_bdk_network_f81e0(void* ctx, const char* fmt, ...);  // 1412f81e0
extern "C" const char* BNetErrorCodeToString(unsigned long long err);  // 141326980
extern "C" void* FixedString_ctor_90280(void* self, long long text);  // 141390280
extern "C" long long FixedString_FixedString_Copy_627a0(long long dest, long long source);  // 1414627a0
extern "C" void bnet_WebSocketJob_CheckReceiveFrame(void* self);  // 141464840
extern "C" void bnet_WebSocketJob_Terminate(long long self);  // 14146ced0
extern "C" char* FixedVector_resize_6e500(long long* a1, unsigned long long a2, long long a3, long long a4);  // 14146e500

extern "C" unsigned int DAT_1420d5020;
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct TempBuf {
    void* ptr;
    char pad[0x218];

    __forceinline TempBuf(long long src) {
        FixedString_ctor_90280(this, src);
    }

    __forceinline ~TempBuf() {
        if (ptr && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(ptr);
        }
    }
};

struct TempHandle {
    long long obj;
    void (*deleter)(long long);

    __forceinline TempHandle(unsigned long long* owner) {
        obj = owner[0xC];
        deleter = (void (*)(long long))owner[0xD];
        owner[0xC] = 0;
        owner[0xD] = 0;
    }

    __forceinline ~TempHandle() {
        if (deleter) {
            deleter(obj);
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141469e20(unsigned long long* self /* src: GUESS (medium) */, unsigned long long* key /* src: GUESS (low) */) {
    unsigned long long err = key[3];
    if (err == 0x2000000000013ULL) {
        if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 1)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 1) {
                bnet_Log_BDK_Network_f8170(
                    (void*)1,
                    "WebSocket - Internal Socket Terminated (WebSocketJob OperationId: %llu)",
                    *(unsigned long long*)(self[8] + 0x180));
            }
            if (bnet_Logger_GoesToReport(1, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                bnet_ReportLog_bdk_network_f81e0(
                    (void*)1,
                    "WebSocket - Internal Socket Terminated (WebSocketJob OperationId: %llu)",
                    *(unsigned long long*)(self[8] + 0x180));
            }
        }
        bnet_WebSocketJob_Terminate(self[8]);
        *(unsigned long long*)(self[0xC] + 0x108) = 0x2000000000013ULL;
        {
            unsigned long long src = key[4];
            if (key[6] == src) {
                src = (unsigned long long)(key + 8);
            }
            TempBuf tmp((long long)src);
            FixedString_FixedString_Copy_627a0(self[0xC] + 0x110, (long long)&tmp);
        }
        {
            TempHandle h(self);
            bnet_JobQueueSet_Push_dd9e0((char**)(self + 0xB), &h.obj);
        }
    } else if (err) {
        if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 1)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 1) {
                unsigned long long opId = *(unsigned long long*)(self[8] + 0x180);
                const char* msg = BNetErrorCodeToString(key[3]);
                bnet_Log_BDK_Network_f8170(
                    (void*)1,
                    "WebSocket - Socket Error: %s (WebSocketJob OperationId: %llu)",
                    msg,
                    opId);
            }
            if (bnet_Logger_GoesToReport(1, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                unsigned long long opId = *(unsigned long long*)(self[8] + 0x180);
                const char* msg = BNetErrorCodeToString(key[3]);
                bnet_ReportLog_bdk_network_f81e0(
                    (void*)1,
                    "WebSocket - Socket Error: %s (WebSocketJob OperationId: %llu)",
                    msg,
                    opId);
            }
        }
        *(unsigned long long*)(self[0xC] + 0x108) = key[3];
        {
            unsigned long long src = key[4];
            if (key[6] == src) {
                src = (unsigned long long)(key + 8);
            }
            TempBuf tmp((long long)src);
            FixedString_FixedString_Copy_627a0(self[0xC] + 0x110, (long long)&tmp);
        }
        {
            TempHandle h(self);
            bnet_JobQueueSet_Push_dd9e0((char**)(self + 0xB), &h.obj);
        }
    } else {
        if (key[2] <= 0) {
            Struct_141469e20_v12* jobState = (Struct_141469e20_v12*)self[8];
            if (!jobState->isCancelled) {
                void* innerSock = jobState->innerSock;
                if (innerSock) {
                    (*(void (**)(void*))(*(char**)innerSock + 0x20))(innerSock);
                }
            }
        }
        *(unsigned long long*)(self[8] + 0x11F8) += key[2];
        Struct_141469e20_v12* jobState = (Struct_141469e20_v12*)self[8];
        FixedVector_resize_6e500((long long*)((unsigned long long)jobState + 0x1D8), jobState->receivedLength, 0, 0);
        bnet_WebSocketJob_CheckReceiveFrame(self);
    }
}
