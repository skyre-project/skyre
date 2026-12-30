// name: bnet::WebSocketJob::SendFrame  // src: GUESS (confidence: high) (its log text "WebSocket - Sending frame"; sends the frame to the socket or ends as terminated)
// WebSocket send frame job execution
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" bool bnet_Logger_GoesToReport(void* a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void* bnet_MoveListNode_Locked(void* dest, void* a2);  // 14129a080
extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" void bnet_Log_BDK_Network_f8170(void* ctx, const char* fmt, ...);  // 1412f8170
extern "C" void bnet_ReportLog_bdk_network_f81e0(void* ctx, const char* fmt, ...);  // 1412f81e0
extern "C" void DestroyObject_6b730(void*** a);  // 14146b730

extern "C" char off_141b1ca78[];
extern "C" char off_141b1d9a0[];
extern "C" unsigned int DAT_1420d5020;
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(long long);

namespace {
struct PairGuard {
    long long p[2];
    __forceinline ~PairGuard() {
        if (p[1]) {
            ((void (*)(long long))p[1])(p[0]);
        }
    }
};

struct FrameResult {
    long long head[2];
    void* body[5];
    __forceinline ~FrameResult() {
        std_shared_ptr_dtor_84e80(body);
    }
};

struct SendCtx {
    void* vtbl;
    void* owner;
    void (*dtor)(void***);
    void* sub_vtbl;
    void* job;
    long long pad1[10];
    long long f_neg1;
    long long pad2;
    long long f_18;
    long long str_ptr;
    long long str_len;
    __m128i str_cap;
    char str_buf[0x200];
    long long f_240;
    char f_248;

    __forceinline SendCtx(void* j) {
        job = j;
        sub_vtbl = off_141b1d9a0;
        owner = &sub_vtbl;
        dtor = &DestroyObject_6b730;
        f_neg1 = -1;
        f_18 = 0;
        str_ptr = 0;
        str_cap = _mm_setzero_si128();
        str_buf[0] = 0;
        str_len = 0;
        f_240 = 0;
        f_248 = 0;
        vtbl = off_141b1ca78;
    }

    __forceinline ~SendCtx() {
        if (str_ptr) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(str_ptr);
            }
            str_ptr = 0;
            str_len = 0;
            _mm_storeu_si128(&str_cap, _mm_setzero_si128());
        }
        if (dtor) {
            dtor((void***)owner);
        }
    }
};
}  // namespace

extern "C" void sub_141466cc0(uint64_t* self /* src: GUESS (medium) */) {
    void* sock = (void*)self[8];
    if ((*(uint8_t (**)(void*))(*(char**)sock + 0x20))(sock)) {
        (*(void (**)(uint64_t*, long long))(*(char**)self + 0x28))(self, 0x2000000000013LL);
        *(uint64_t*)(self[11] + 0x88) = self[1];
        PairGuard pg;
        pg.p[0] = self[11];
        pg.p[1] = self[12];
        self[11] = 0;
        self[12] = 0;
        bnet_JobQueueSet_Push_dd9e0((char**)(self + 10), pg.p);
    } else {
        {
            SendCtx ctx(self);
            uint64_t len = self[21];
            uint64_t* ptr = (uint64_t*)self[18];
            if (ptr == (uint64_t*)self[19]) {
                ptr = self + 22;
            }
            __m128i span;
            span.m128i_u64[0] = (uint64_t)ptr;
            span.m128i_u64[1] = len;
            __m128i span_copy = span;
            void* s = (void*)self[8];
            long long zero_arg = 0;
            FrameResult res;
            void* r = (*(void* (**)(void*, FrameResult*, __m128i*, long long*, void**))(*(char**)s + 0x40))(
                s, &res, &span_copy, &zero_arg, &ctx.vtbl);
            bnet_MoveListNode_Locked(self + 13, r);
        }
        if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 0)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 0) {
                bnet_Log_BDK_Network_f8170(0, "WebSocket - Sending frame, %zu bytes (WebSocketJob OperationId : %llu)", self[21], self[14]);
            }
            if (bnet_Logger_GoesToReport(0, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                bnet_ReportLog_bdk_network_f81e0(0, "WebSocket - Sending frame, %zu bytes (WebSocketJob OperationId : %llu)", self[21], self[14]);
            }
        }
    }
}
