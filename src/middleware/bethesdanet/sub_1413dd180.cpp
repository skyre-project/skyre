// name: bnet::HttpTransport::Start  // src: GUESS (confidence: medium) (executes a chunked/setup request step on a worker thread and logs errors)
// sub_1413dd180: executes a chunked/setup request step on a worker thread and logs errors
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413dd180_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413dd180_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long err;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x110];
    unsigned char chunkWriter[0x48];         // 120  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* request;                       // 168  src: GUESS (low)
    unsigned char _pad_170[0x8];
    unsigned int threadId;  // 178  src: GUESS (medium)
    unsigned char _pad_17C[0x4];
    unsigned long long chunkData;          // 180  src: GUESS (low)
    unsigned long long chunkSize;          // 188  src: GUESS (medium)
    unsigned long long bytesRemaining;          // 190  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413dd180_a1) == 0x198, "Struct_1413dd180_a1 layout");
}

namespace {
// Struct_1413dd180_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413dd180_v2 {
    unsigned char _pad_0[0x3B0];
    int method;  // 3B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413dd180_v2) == 0x3B4, "Struct_1413dd180_v2 layout");
}

extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Network_f8170(void* ctx, const char* fmt, ...);  // 1412f8170
extern "C" void bnet_ReportLog_bdk_network_f81e0(void* ctx, const char* fmt, ...);  // 1412f81e0
extern "C" void GetCurrentThreadId_85960();  // 141385960
extern "C" __int64 HttpRequest_GetConnection(char* self, __int64 unk, __int64* connection);  // 1413d67d0
extern "C" void HttpRequest_Log(char* request);  // 1413d6bf0
extern "C" unsigned long long sub_1413dbb90(char* a);
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" void bnet_ServerAddress_ctor(void* self);  // 141384130
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0
extern "C" const char* BNetErrorCodeToString(unsigned long long code);  // 141326980

extern "C" unsigned int DAT_1420d5020;
extern "C" const wchar_t* DAT_1420d61a0[];
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct ScopedBufMember {
    void* ptr;
    uint64_t len;
    uint64_t cap;
    char buf[0x208];

    __forceinline ~ScopedBufMember() {
        if (ptr) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(ptr);
            }
            ptr = nullptr;
            len = 0;
            cap = 0;
        }
    }
};

struct ScopedDualBuf {
    ScopedBufMember first;
    ScopedBufMember second;
    uint64_t tail;

    __forceinline ScopedDualBuf() {
        bnet_ServerAddress_ctor(this);
    }
    __forceinline ~ScopedDualBuf() {}
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1413dd180(Struct_1413dd180_a1* self /* src: GUESS (medium) */) {
    ScopedDualBuf guard;

    self->threadId = ((unsigned int (*)())GetCurrentThreadId_85960)();
    Struct_1413dd180_v2* request = (Struct_1413dd180_v2*)self->request;

    if ((*(unsigned int (**)(char*))(*(uint64_t*)self + 0x58))((char*)self) == 2) {
        (*(void (**)(char*, uint64_t))(*(uint64_t*)self + 0x28))((char*)self, 0x200000000000BULL);
    setup_err:
        if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 0)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 0) {
                const wchar_t* s1 = g_HttpMethodNames[request->method];
                unsigned long long err = self->err;
                const wchar_t* s2 = (*(const wchar_t* (**)(char*))(*(uint64_t*)request + 0x70))((char*)request);
                const char* errStr = BNetErrorCodeToString(err);
                bnet_Log_BDK_Network_f8170(nullptr, "Setup error %s in request [%ls %ls]", errStr, s1, s2);
            }
            if (bnet_Logger_GoesToReport(0, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                const wchar_t* s1 = g_HttpMethodNames[request->method];
                unsigned long long err = self->err;
                const wchar_t* s2 = (*(const wchar_t* (**)(char*))(*(uint64_t*)request + 0x70))((char*)request);
                const char* errStr = BNetErrorCodeToString(err);
                bnet_ReportLog_bdk_network_f81e0(nullptr, "Setup error %s in request [%ls %ls]", errStr, s1, s2);
            }
        }
        return;
    }

    (*(void (**)(char*))(*(uint64_t*)request + 0x10))((char*)request);
    unsigned long long res1 = sub_1413dbb90((char*)request);
    if (res1) {
        (*(void (**)(char*, unsigned long long))(*(uint64_t*)self + 0x28))((char*)self, res1);
        goto setup_err;
    }

    if (self->chunkData && self->chunkSize) {
        __int64 connOut;
        __int64 res2 = HttpRequest_GetConnection((char*)request, self->threadId, &connOut);
        if (res2) {
            (*(void (**)(char*, __int64))(*(uint64_t*)self + 0x28))((char*)self, res2);
            if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 0)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 0) {
                    const wchar_t* s1 = g_HttpMethodNames[request->method];
                    unsigned long long err = self->err;
                    const wchar_t* s2 = (*(const wchar_t* (**)(char*))(*(uint64_t*)request + 0x70))((char*)request);
                    const char* errStr = BNetErrorCodeToString(err);
                    bnet_Log_BDK_Network_f8170(nullptr, "Connection error %s in request [%ls %ls]", errStr, s1, s2);
                }
                if (bnet_Logger_GoesToReport(0, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                    const wchar_t* s1 = g_HttpMethodNames[request->method];
                    unsigned long long err = self->err;
                    const wchar_t* s2 = (*(const wchar_t* (**)(char*))(*(uint64_t*)request + 0x70))((char*)request);
                    const char* errStr = BNetErrorCodeToString(err);
                    bnet_ReportLog_bdk_network_f81e0(nullptr, "Connection error %s in request [%ls %ls]", errStr, s1, s2);
                }
            }
        } else {
            __int64 res3 = (*(__int64 (**)(char*, __int64))(*(uint64_t*)self + 0x60))((char*)self, connOut);
            if (res3) {
                (*(void (**)(char*, __int64))(*(uint64_t*)self + 0x28))((char*)self, res3);
                if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 0)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 0) {
                        const wchar_t* s1 = g_HttpMethodNames[request->method];
                        unsigned long long err = self->err;
                        const wchar_t* s2 = (*(const wchar_t* (**)(char*))(*(uint64_t*)request + 0x70))((char*)request);
                        const char* errStr = BNetErrorCodeToString(err);
                        bnet_Log_BDK_Network_f8170(nullptr, "Creation error %s in request [%ls %ls]", errStr, s1, s2);
                    }
                    if (bnet_Logger_GoesToReport(0, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                        const wchar_t* s1 = g_HttpMethodNames[request->method];
                        unsigned long long err = self->err;
                        const wchar_t* s2 = (*(const wchar_t* (**)(char*))(*(uint64_t*)request + 0x70))((char*)request);
                        const char* errStr = BNetErrorCodeToString(err);
                        bnet_ReportLog_bdk_network_f81e0(nullptr, "Creation error %s in request [%ls %ls]", errStr, s1, s2);
                    }
                }
            } else {
                HttpRequest_Log((char*)request);
                if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 0)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 0) {
                        uint64_t rem = self->bytesRemaining;
                        char* subObj = (char*)&self->chunkWriter;
                        uint64_t chunk = (*(uint64_t (**)(char*))(*(uint64_t*)subObj + 0x10))(subObj);
                        bnet_Log_BDK_Network_f8170(
                            nullptr,
                            "Writing chunk (%llu): Writing %llu of %llu bytes remaining",
                            chunk,
                            self->chunkSize,
                            rem);
                    }
                    if (bnet_Logger_GoesToReport(0, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                        uint64_t rem = self->bytesRemaining;
                        char* subObj = (char*)&self->chunkWriter;
                        uint64_t chunk = (*(uint64_t (**)(char*))(*(uint64_t*)subObj + 0x10))(subObj);
                        bnet_ReportLog_bdk_network_f81e0(
                            nullptr,
                            "Writing chunk (%llu): Writing %llu of %llu bytes remaining",
                            chunk,
                            self->chunkSize,
                            rem);
                    }
                }
            }
        }
    } else {
        (*(void (**)(char*, uint64_t))(*(uint64_t*)self + 0x28))((char*)self, 0x1000000000001ULL);
        if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 0)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 0) {
                const wchar_t* s1 = g_HttpMethodNames[request->method];
                unsigned long long err = self->err;
                const wchar_t* s2 = (*(const wchar_t* (**)(char*))(*(uint64_t*)request + 0x70))((char*)request);
                const char* errStr = BNetErrorCodeToString(err);
                bnet_Log_BDK_Network_f8170(nullptr, "Argument error %s in request [%ls %ls]", errStr, s1, s2);
            }
            if (bnet_Logger_GoesToReport(0, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                const wchar_t* s1 = g_HttpMethodNames[request->method];
                unsigned long long err = self->err;
                const wchar_t* s2 = (*(const wchar_t* (**)(char*))(*(uint64_t*)request + 0x70))((char*)request);
                const char* errStr = BNetErrorCodeToString(err);
                bnet_ReportLog_bdk_network_f81e0(nullptr, "Argument error %s in request [%ls %ls]", errStr, s1, s2);
            }
        }
    }
}
