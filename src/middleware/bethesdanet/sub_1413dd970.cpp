// name: bnet::HttpTransport::WriteNextChunk  // src: GUESS (confidence: high) (guarded chunk-write step; issues a write-request vcall or logs and advances the stream position)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413dd970: guarded chunk-write step; issues a write-request vcall or logs and advances the stream position.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413dd970_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413dd970_a1 {
    unsigned char _pad_0[0x38];
    long long buffer;                    // 38  src: GUESS (low)
    unsigned long long byteCount;           // 40  src: GUESS (low)
    unsigned long long bytesRemaining;           // 48  src: GUESS (medium)
    unsigned char _pad_50[0x8];
    unsigned char lock[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413dd970_a1) == 0x60, "Struct_1413dd970_a1 layout");
}

extern "C" void* bnet_HttpTimings_ScopedTimer_ScopedTimer_Kind(void* guard, void* p, int zero, void* a4);  // 14140bc70
extern "C" void ScopedCallTimer_dtor(void* guard);  // 14140bd80
extern "C" bool bnet_Logger_IsMuted(unsigned int v, int zero);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(int zero, unsigned int v);  // 14128c1a0
extern "C" void bnet_Log_BDK_Network_f8170(void* ctx, const char* fmt, ...);  // 1412f8170
extern "C" void bnet_ReportLog_bdk_network_f81e0(void* ctx, const char* fmt, ...);  // 1412f81e0
extern "C" int DAT_1420d5020;
extern "C" char DAT_141b0c798[];

namespace {
struct Guard {
    char buf[32];
    Guard(char* p, unsigned long long n) { bnet_HttpTimings_ScopedTimer_ScopedTimer_Kind(buf, p, 0, (void*)n); }
    ~Guard() { ScopedCallTimer_dtor(buf); }
};
}

extern "C" long long sub_1413dd970(Struct_1413dd970_a1* self /* src: GUESS (medium) */, long long buffer /* src: GUESS (medium) */, unsigned long long byteCount /* src: GUESS (medium) */) {
    Guard g((char*)&self->lock, byteCount);
    char* request = (char*)self - 0x148;
    bool wasStopped = (*(unsigned int (**)(void*))(*(char**)request + 0x58))(request) != 0;
    bool isTooLarge = self->bytesRemaining == 0 || self->bytesRemaining < byteCount;
    long long result;
    if (wasStopped || isTooLarge) {
        result = 0x2000000000016LL;
        (*(void (**)(void*, long long))(*(char**)request + 0x28))(request, 0x2000000000016LL);
    } else {
        if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 0)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(unsigned long long)(unsigned int)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 0) {
                unsigned long long unk48 = self->bytesRemaining;
                unsigned long long requestName = (*(unsigned long long (**)(void*))(*(char**)((char*)self - 0x28) + 0x10))((char*)self - 0x28);
                bnet_Log_BDK_Network_f8170(0, str_WritingChunkWritingOfBytesRemaining, requestName, byteCount, unk48);
            }
            if (bnet_Logger_GoesToReport(0, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                unsigned long long unk48 = self->bytesRemaining;
                unsigned long long secondName = (*(unsigned long long (**)(void*))(*(char**)((char*)self - 0x28) + 0x10))((char*)self - 0x28);
                bnet_ReportLog_bdk_network_f81e0(0, str_WritingChunkWritingOfBytesRemaining, secondName, byteCount, unk48);
            }
        }
        self->buffer = buffer;
        self->byteCount = byteCount;
        result = (*(long long (**)(void*))(*(char**)request + 0x50))(request);
    }
    return result;
}
