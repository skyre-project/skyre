// name: bnet::Socket::Receive  // src: GUESS (confidence: high) (receives data from socket, handles Winsock errors/termination, and triggers completion callbacks)
// Reconstructs sub_14147a910: receives data from socket, handles Winsock errors/termination, and triggers completion callbacks.
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14147a910_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14147a910_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long pendingError;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x1];
    unsigned char isStopRequested;  // 11  src: GUESS (low)
    unsigned char _pad_12[0x26];
    unsigned long long errorCode;           // 38  src: GUESS (medium)
    void* socket;                        // 40  src: GUESS (medium)
    unsigned long long socketHandle;           // 48  src: GUESS (medium)
    long long completion;                    // 50  src: GUESS (medium)
    unsigned long long completionDeleter;           // 58  src: GUESS (medium)
    unsigned char queueSet[0x8];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isDone;                // 68  src: GUESS (medium)
    unsigned char _pad_69[0x7];
    char* buffer;                        // 70  src: GUESS (medium)
    unsigned long long bufferSize;           // 78  src: GUESS (medium)
    int receivedCount;                          // 80  src: GUESS (medium)
    unsigned char _pad_84[0x4];
    void* validator;  // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_14147a910_a1) == 0x90, "Struct_14147a910_a1 layout");
}

namespace {
// Struct_14147a910_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14147a910_target {
    unsigned char _pad_0[0x80];
    unsigned char receivedSpan[0x240];         // 80  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char hasResult;               // 2C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14147a910_target) == 0x2C1, "Struct_14147a910_target layout");
}

extern "C" __declspec(dllimport) int __stdcall recv(uint64_t s, char* buf, int len, int flags);
extern "C" __declspec(dllimport) int __stdcall WSAGetLastError();

extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" uint64_t ErrorFromWinSock(int64_t error);  // 1413e3200
extern "C" void* sub_14147b690(char* self, unsigned long long a2, unsigned long long text);
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" void bnet_Log_BDK_Network_f8170(void* ctx, const char* fmt, ...);  // 1412f8170
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" void bnet_ReportLog_bdk_network_f81e0(void* ctx, const char* fmt, ...);  // 1412f81e0
extern "C" long long bnet_Socket_ShutdownAndClose(void* a1);  // 14147bc10

extern "C" unsigned int DAT_1420d5020;

namespace {
struct CallbackPair {
    long long obj;
    void (*fn)(long long);
    __forceinline ~CallbackPair() {
        if (fn) {
            fn(obj);
        }
    }
};
}  // namespace

extern "C" void sub_14147a910(Struct_14147a910_a1* self /* src: GUESS (medium) */) {
    if (self->isDone) {
        return;
    }
    if (self->isStopRequested) {
        self->errorCode = self->pendingError;
        {
            CallbackPair cb;
            cb.obj = self->completion;
            cb.fn = (void (*)(long long))self->completionDeleter;
            self->completion = 0;
            self->completionDeleter = 0;
            bnet_JobQueueSet_Push_dd9e0((char**)&self->queueSet, &cb.obj);
        }
        _InterlockedExchange8((volatile char*)&self->isDone, 1);
        return;
    }

    intptr_t offset = self->receivedCount;
    int len = self->bufferSize - offset;
    char* buf = self->buffer + offset;
    int res = recv(self->socketHandle, buf, len, 0);

    int64_t received = 0;
    if (res == -1) {
        int err = WSAGetLastError();
        if (err != 10035) {
            if ((unsigned int)(err - 10053) <= 1) {
                goto label_terminate;
            }
            uint64_t code = ErrorFromWinSock(err);
            sub_14147b690((char*)self, code, (unsigned long long)"Socket receive");
        }
    } else if (res == 0) {
    label_terminate:
        if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 1)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 1) {
                bnet_Log_BDK_Network_f8170((void*)1, "Socket - Socket terminated");
            }
            if (bnet_Logger_GoesToReport(1, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                bnet_ReportLog_bdk_network_f81e0((void*)1, "Socket - Socket terminated");
            }
        }
        bnet_Socket_ShutdownAndClose(self->socket);
        sub_14147b690((char*)self, 0x2000000000013ULL, (unsigned long long)"Receive Terminate");
        return;
    } else if (res > 0) {
        self->receivedCount += res;
        received = res;
    }

    int32_t cur = self->receivedCount;
    bool done;
    if ((uint64_t)(int64_t)cur >= self->bufferSize) {
        done = true;
    } else {
        void* validator = self->validator;
        if (validator) {
            done = (*(bool (**)(void*, int64_t*))(*(uint64_t*)validator + 0x8))(validator, &received);
        } else {
            done = (cur > 0);
        }
    }

    if (done) {
        struct {
            uint64_t ptr;
            int64_t size;
        } span;
        span.ptr = (uint64_t)self->buffer;
        span.size = self->receivedCount;
        Struct_14147a910_target* target = (Struct_14147a910_target*)self->completion;
        _mm_storeu_si128((__m128i*)&target->receivedSpan, _mm_loadu_si128((const __m128i*)&span));
        target->hasResult = 1;
        self->errorCode = 0;
        {
            CallbackPair cb2;
            cb2.obj = self->completion;
            cb2.fn = (void (*)(long long))self->completionDeleter;
            self->completion = 0;
            self->completionDeleter = 0;
            bnet_JobQueueSet_Push_dd9e0((char**)&self->queueSet, &cb2.obj);
        }
        _InterlockedExchange8((volatile char*)&self->isDone, 1);
    }
}
