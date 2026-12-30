// name: bnet::WebSocketJob::CheckReceiveFrame  // src: GUESS (confidence: high) (WebSocket receive frame check and opcode dispatch)
// sub_141464840: WebSocket receive frame check and opcode dispatch
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141464840_w_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141464840_w_2 {
    unsigned char _pad_0[0x1220];
    unsigned char inlinePayload[0x8];  // 1220  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141464840_w_2) == 0x1228, "Struct_141464840_w_2 layout");
}

namespace {
// Struct_141464840_ws: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141464840_ws {
    unsigned char _pad_0[0x1D8];
    unsigned char receiveBuffer[0x8];  // 1D8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141464840_ws) == 0x1E0, "Struct_141464840_ws layout");
}

namespace {
// Struct_141464840_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141464840_unk40 {
    unsigned char _pad_0[0x180];
    unsigned long long operationId;  // 180  src: GUESS (medium)
};
static_assert(sizeof(Struct_141464840_unk40) == 0x188, "Struct_141464840_unk40 layout");
}

namespace {
// Struct_141464840_w: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141464840_w {
    unsigned char _pad_0[0x180];
    unsigned long long operationId;  // 180  src: GUESS (medium)
    unsigned char _pad_188[0x1078];
    long long payloadBegin;                  // 1200  src: GUESS (medium)
    long long job;                  // 1208  src: GUESS (low)
    unsigned char _pad_1210[0x8];
    long long plen;  // 1218  src: GUESS (low)
};
static_assert(sizeof(Struct_141464840_w) == 0x1220, "Struct_141464840_w layout");
}

namespace {
// Struct_141464840_unk60: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141464840_unk60 {
    unsigned char _pad_0[0x108];
    long long errorCode;  // 108  src: GUESS (medium)
};
static_assert(sizeof(Struct_141464840_unk60) == 0x110, "Struct_141464840_unk60 layout");
}

namespace {
// Struct_141464840_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141464840_data {
    signed char finAndOpcode;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x1];
    unsigned short extendedLength;  // 02  src: GUESS (medium)
};
static_assert(sizeof(Struct_141464840_data) == 0x4, "Struct_141464840_data layout");
}

namespace {
// Struct_141464840_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141464840_a1 {
    unsigned char _pad_0[0x40];
    char* job;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x10];
    unsigned char queueSet[0x8];           // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* completion;                        // 60  src: GUESS (medium)
    long long completionDeleter;                    // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_141464840_a1) == 0x70, "Struct_141464840_a1 layout");
}

namespace {
// Struct_141464840_buf_hdr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141464840_buf_hdr {
    Struct_141464840_data* heapBegin;       // 00  src: GUESS (medium)
    char* heapEnd;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long avail;           // 18  src: GUESS (low)
    unsigned char inlineBytes[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141464840_buf_hdr) == 0x28, "Struct_141464840_buf_hdr layout");
}

extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" void bnet_Log_BDK_Network_f8170(void* ctx, const char* fmt, ...);  // 1412f8170
extern "C" void bnet_ReportLog_bdk_network_f81e0(void* ctx, const char* fmt, ...);  // 1412f81e0
extern "C" void FixedString_512_Append(long long* str, long long from, unsigned long long size);  // 1413049c0
extern "C" long long FixedString_FixedString_Copy_627a0(long long dest, long long source);  // 1414627a0
extern "C" long long bnet_WebSocketJob_AppendPayload(char* self, long long* frameHeader);  // 141465af0
extern "C" void sub_14146e8c0();
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" unsigned long long ByteSwap64_6e830(unsigned long long x);  // 14146e830
extern "C" void* bnet_WebSocketJobFull_SendControlFrame(void* self, void* out, void* argument);  // 14146dc10
extern "C" void bnet_WebSocketJob_FinishFrame(void* self);  // 14146d220
extern "C" unsigned long long bnet_StringLength(const char* s);  // 14128eb90
extern "C" void bnet_WebSocketJob_OnCloseFrame(void* self, void* frameRef);  // 14146cbd0
extern "C" void bnet_WebSocketJob_Terminate(void* self);  // 14146ced0
extern "C" void sub_14146bdc0(void* self);

extern "C" unsigned int DAT_1420d5020;
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(long long);

namespace {

__forceinline unsigned short call_ntohs(unsigned short x) {
    return ((unsigned short (*)(unsigned short))(void*)&sub_14146e8c0)(x);
}

struct Slice {
    const unsigned char* ptr;
    unsigned long long len;
};

struct PongObj {
    char pad[16];
    void* inner[25];
    ~PongObj() {
        std_shared_ptr_dtor_84e80(inner);
    }
};

struct WebStr {
    long long p0;
    long long p1;
    long long p2;
    long long p3;
    char c4;
    char pad[7];

    __forceinline WebStr(const char* s) {
        p0 = 0;
        p2 = 0;
        p3 = 0;
        c4 = 0;
        p1 = 0;
        unsigned long long len = bnet_StringLength(s);
        FixedString_512_Append(&p0, (long long)s, len);
    }

    __forceinline ~WebStr() {
        long long v = p0;
        if (v && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(v);
        }
    }
};

struct CallbackPair {
    long long fn_arg;
    void (*fn_dtor)(long long);

    __forceinline ~CallbackPair() {
        if (fn_dtor) {
            fn_dtor(fn_arg);
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141464840(Struct_141464840_a1* self /* src: GUESS (medium) */) {
    for (;;) {
        Struct_141464840_ws* ws = (Struct_141464840_ws*)self->job;
        Struct_141464840_buf_hdr* buf_hdr = (Struct_141464840_buf_hdr*)&ws->receiveBuffer;
        unsigned long long avail = buf_hdr->avail;
        const Struct_141464840_data* data = buf_hdr->heapBegin;
        if ((const unsigned char*)data == (const unsigned char*)buf_hdr->heapEnd) {
            data = (Struct_141464840_data*)&buf_hdr->inlineBytes;
        }

        unsigned long long frame_size = 0;
        Slice frame_slice;

        if (avail >= 2) {
            unsigned char len_byte = ((const unsigned char*)data)[1] & 0x7F;
            if (len_byte <= 0x7D) {
                frame_size = (unsigned long long)len_byte + 2;
                if (avail >= frame_size) {
                    frame_slice.ptr = (const unsigned char*)data;
                    goto frame_ready;
                }
            } else if (len_byte == 0x7E) {
                if (avail >= 4) {
                    frame_size = (unsigned long long)call_ntohs(data->extendedLength) + 4;
                    if (avail >= frame_size) {
                        frame_slice.ptr = (const unsigned char*)data;
                        goto frame_ready;
                    }
                }
            } else if (len_byte == 0x7F) {
                if (avail >= 10) {
                    frame_size = ByteSwap64_6e830(*(const unsigned long long*)((const unsigned char*)data + 2)) + 10;
                    if (avail >= frame_size) {
                        frame_slice.ptr = (const unsigned char*)data;
                        goto frame_ready;
                    }
                }
            }
        }

        frame_size = 0;
        frame_slice.ptr = nullptr;
        data = nullptr;

    frame_ready:
        frame_slice.len = frame_size;

        if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 0)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 0) {
                bnet_Log_BDK_Network_f8170(nullptr, "WebSocket - CheckReceiveFrame, size: %zu", frame_size);
            }
            if (bnet_Logger_GoesToReport(0, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                bnet_ReportLog_bdk_network_f81e0(nullptr, "WebSocket - CheckReceiveFrame, size: %zu", frame_size);
            }
        }

        if (!frame_size) {
            sub_14146bdc0(self);
            return;
        }

        unsigned char opcode = (const unsigned char)data->finAndOpcode & 0x0F;
        switch (opcode) {
        case 0: {
            if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 1) {
                    bnet_Log_BDK_Network_f8170((void*)1, "WebSocket - Continuation frames not supported (WebSocketJob OperationId: %llu)", ((Struct_141464840_unk40*)self->job)->operationId);
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                    bnet_ReportLog_bdk_network_f81e0((void*)1, "WebSocket - Continuation frames not supported (WebSocketJob OperationId: %llu)", ((Struct_141464840_unk40*)self->job)->operationId);
                }
            }
            Slice arg_slice = frame_slice;
            bnet_WebSocketJob_AppendPayload((char*)self, (long long*)&arg_slice);

            Struct_141464840_w* w = (Struct_141464840_w*)self->job;
            long long job = w->payloadBegin;
            if (job != w->job) {
                w->job = job;
            }
            w->plen = 0;
            ((Struct_141464840_unk60*)self->completion)->errorCode = 0x2000000000014LL;

            {
                WebStr err_str("Continuation frames not supported");
                FixedString_FixedString_Copy_627a0((long long)(self->completion + 0x110), (long long)&err_str);
            }

            {
                CallbackPair cb;
                cb.fn_arg = (long long)self->completion;
                cb.fn_dtor = (void (*)(long long))self->completionDeleter;
                self->completion = 0;
                self->completionDeleter = 0;
                bnet_JobQueueSet_Push_dd9e0((char**)&self->queueSet, &cb.fn_arg);
            }
            return;
        }

        case 1:
        case 2: {
            if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 0)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 0) {
                    Struct_141464840_w* w = (Struct_141464840_w*)self->job;
                    bnet_Log_BDK_Network_f8170(nullptr, "WebSocket - Payload received, %zu bytes (WebSocketJob OperationId: %llu)", w->plen, w->operationId);
                }
                if (bnet_Logger_GoesToReport(0, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                    Struct_141464840_w* w = (Struct_141464840_w*)self->job;
                    bnet_ReportLog_bdk_network_f81e0(nullptr, "WebSocket - Payload received, %zu bytes (WebSocketJob OperationId: %llu)", w->plen, w->operationId);
                }
            }
            Slice arg_slice = frame_slice;
            bnet_WebSocketJob_AppendPayload((char*)self, (long long*)&arg_slice);

            if ((const signed char)data->finAndOpcode < 0) {
                *(self->job + 0x2221) = 1;
                bnet_WebSocketJob_FinishFrame(self);
                return;
            }

            if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 1) {
                    bnet_Log_BDK_Network_f8170((void*)1, "WebSocket - Fragmented frames not supported (WebSocketJob OperationId: %llu)", ((Struct_141464840_unk40*)self->job)->operationId);
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                    bnet_ReportLog_bdk_network_f81e0((void*)1, "WebSocket - Fragmented frames not supported (WebSocketJob OperationId: %llu)", ((Struct_141464840_unk40*)self->job)->operationId);
                }
            }

            Struct_141464840_w* w = (Struct_141464840_w*)self->job;
            long long job = w->payloadBegin;
            if (job != w->job) {
                w->job = job;
            }
            w->plen = 0;
            ((Struct_141464840_unk60*)self->completion)->errorCode = 0x2000000000014LL;

            {
                WebStr err_str("Fragmented frames not supported");
                FixedString_FixedString_Copy_627a0((long long)(self->completion + 0x110), (long long)&err_str);
            }

            {
                CallbackPair cb;
                cb.fn_arg = (long long)self->completion;
                cb.fn_dtor = (void (*)(long long))self->completionDeleter;
                self->completion = 0;
                self->completionDeleter = 0;
                bnet_JobQueueSet_Push_dd9e0((char**)&self->queueSet, &cb.fn_arg);
            }
            return;
        }

        case 8: {
            if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 1) {
                    bnet_Log_BDK_Network_f8170((void*)1, "WebSocket - Connection Close frame received (WebSocketJob OperationId: %llu)", ((Struct_141464840_unk40*)self->job)->operationId);
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                    bnet_ReportLog_bdk_network_f81e0((void*)1, "WebSocket - Connection Close frame received (WebSocketJob OperationId: %llu)", ((Struct_141464840_unk40*)self->job)->operationId);
                }
            }
            Slice arg_slice = frame_slice;
            bnet_WebSocketJob_OnCloseFrame(self, &arg_slice);
            bnet_WebSocketJob_Terminate(self->job);
            return;
        }

        case 9: {
            if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 0)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 0) {
                    bnet_Log_BDK_Network_f8170(nullptr, "WebSocket - Ping frame received (WebSocketJob OperationId: %llu)", ((Struct_141464840_unk40*)self->job)->operationId);
                }
                if (bnet_Logger_GoesToReport(0, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                    bnet_ReportLog_bdk_network_f81e0(nullptr, "WebSocket - Ping frame received (WebSocketJob OperationId: %llu)", ((Struct_141464840_unk40*)self->job)->operationId);
                }
            }
            Slice arg_slice = frame_slice;
            bnet_WebSocketJob_AppendPayload((char*)self, (long long*)&arg_slice);

            Struct_141464840_w* w = (Struct_141464840_w*)self->job;
            unsigned long long plen = w->plen;
            const unsigned char* pptr = (const unsigned char*)w->payloadBegin;
            if (pptr == (const unsigned char*)w->job) {
                pptr = ((Struct_141464840_w_2*)w)->inlinePayload;
            }
            Slice pong_slice;
            pong_slice.ptr = pptr;
            pong_slice.len = plen;
            Slice pong_arg = pong_slice;
            {
                PongObj pong_res;
                bnet_WebSocketJobFull_SendControlFrame(w, &pong_res, &pong_arg);
            }
            goto reset_payload_and_loop;
        }

        case 10: {
            if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 0)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 0) {
                    bnet_Log_BDK_Network_f8170(nullptr, "WebSocket - Pong frame received (WebSocketJob OperationId: %llu)", ((Struct_141464840_unk40*)self->job)->operationId);
                }
                if (bnet_Logger_GoesToReport(0, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                    bnet_ReportLog_bdk_network_f81e0(nullptr, "WebSocket - Pong frame received (WebSocketJob OperationId: %llu)", ((Struct_141464840_unk40*)self->job)->operationId);
                }
            }
            Slice arg_slice = frame_slice;
            bnet_WebSocketJob_AppendPayload((char*)self, (long long*)&arg_slice);

        reset_payload_and_loop:
            Struct_141464840_w* w = (Struct_141464840_w*)self->job;
            long long job = w->payloadBegin;
            if (job != w->job) {
                w->job = job;
            }
            w->plen = 0;
            continue;
        }

        default:
            return;
        }
    }
}
