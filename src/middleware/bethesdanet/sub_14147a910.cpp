// name: bnet::Socket::Receive  // src: GUESS (confidence: high) (receives data from socket, handles Winsock errors/termination, and triggers completion callbacks)
// Reconstructs sub_14147a910: receives data from socket, handles Winsock errors/termination, and triggers completion callbacks.
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14147a910_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14147a910_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x1];
    unsigned char unk11;  // 11
    unsigned char _pad_12[0x26];
    unsigned long long unk38;           // 38
    void* unk40;                        // 40
    unsigned long long unk48;           // 48
    long long unk50;                    // 50
    unsigned long long unk58;           // 58
    unsigned char unk60[0x8];           // 60  src: SHAPE (embedded object: address only)
    unsigned char unk68;                // 68
    unsigned char _pad_69[0x7];
    char* unk70;                        // 70
    unsigned long long unk78;           // 78
    int unk80;                          // 80
    unsigned char _pad_84[0x4];
    void* validator;  // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_14147a910_a1) == 0x90, "Struct_14147a910_a1 layout");
}

namespace {
// Struct_14147a910_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14147a910_target {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x240];         // 80  src: SHAPE (embedded object: address only)
    unsigned char unk2C0;               // 2C0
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
    if (self->unk68) {
        return;
    }
    if (self->unk11) {
        self->unk38 = self->unk08;
        {
            CallbackPair cb;
            cb.obj = self->unk50;
            cb.fn = (void (*)(long long))self->unk58;
            self->unk50 = 0;
            self->unk58 = 0;
            bnet_JobQueueSet_Push_dd9e0((char**)&self->unk60, &cb.obj);
        }
        _InterlockedExchange8((volatile char*)&self->unk68, 1);
        return;
    }

    intptr_t offset = self->unk80;
    int len = self->unk78 - offset;
    char* buf = self->unk70 + offset;
    int res = recv(self->unk48, buf, len, 0);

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
        bnet_Socket_ShutdownAndClose(self->unk40);
        sub_14147b690((char*)self, 0x2000000000013ULL, (unsigned long long)"Receive Terminate");
        return;
    } else if (res > 0) {
        self->unk80 += res;
        received = res;
    }

    int32_t cur = self->unk80;
    bool done;
    if ((uint64_t)(int64_t)cur >= self->unk78) {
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
        span.ptr = (uint64_t)self->unk70;
        span.size = self->unk80;
        Struct_14147a910_target* target = (Struct_14147a910_target*)self->unk50;
        _mm_storeu_si128((__m128i*)&target->unk80, _mm_loadu_si128((const __m128i*)&span));
        target->unk2C0 = 1;
        self->unk38 = 0;
        {
            CallbackPair cb2;
            cb2.obj = self->unk50;
            cb2.fn = (void (*)(long long))self->unk58;
            self->unk50 = 0;
            self->unk58 = 0;
            bnet_JobQueueSet_Push_dd9e0((char**)&self->unk60, &cb2.obj);
        }
        _InterlockedExchange8((volatile char*)&self->unk68, 1);
    }
}
