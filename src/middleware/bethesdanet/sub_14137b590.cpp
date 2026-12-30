// name: bnet::BaseFileDownloader::ReadChunk  // src: GUESS (confidence: high) (Chunk read dispatcher: stores chunk offsets, calls vtable hooks, logs "Reading chunk" traces)
// locals: src: GUESS (confidence: medium) (named from their use)
// Chunk read dispatcher: stores chunk offsets, calls vtable hooks, logs "Reading chunk" traces.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14137b590_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137b590_a1 {
    unsigned char _pad_0[0x60];
    unsigned char lock[0x8];  // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14137b590_a1) == 0x68, "Struct_14137b590_a1 layout");
}

namespace {
// Struct_14137b590_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137b590_self {
    unsigned char _pad_0[0x38];
    long long chunkOffset;                    // 38  src: GUESS (low)
    long long chunkSize;                    // 40  src: GUESS (low)
    long long bytesRead;                    // 48  src: GUESS (low)
    long long totalBytes;                    // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_14137b590_self) == 0x58, "Struct_14137b590_self layout");
}

extern "C" unsigned int DAT_1420d5020;
extern "C" char DAT_141afc110[];

extern "C" void bnet_HttpTimings_ScopedTimer_ScopedTimer_Kind(void* out, void* p, int zero, void* a3);  // 14140bc70
extern "C" void ScopedCallTimer_dtor(void* p);  // 14140bd80
extern "C" bool bnet_Logger_IsMuted(unsigned int v, int z);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(void* z, unsigned int v);  // 14128c1a0
extern "C" void bnet_Log_BDK_Network_f8170(void* ctx, const char* fmt, ...);  // 1412f8170
extern "C" void bnet_ReportLog_bdk_network_f81e0(void* ctx, const char* fmt, ...);  // 1412f81e0

namespace {
struct ChunkGuard {
    char buf[32];
    ChunkGuard(void* p, void* c) { bnet_HttpTimings_ScopedTimer_ScopedTimer_Kind(buf, p, 0, c); }
    ~ChunkGuard() { ScopedCallTimer_dtor(buf); }
};
}

extern "C" long long sub_14137b590(Struct_14137b590_a1* reader /* src: GUESS (low) */, long long chunkOffset /* src: GUESS (low) */, long long chunkSize /* src: GUESS (low) */) {
    Struct_14137b590_self* self = (Struct_14137b590_self*)reader;
    ChunkGuard g((char*)&reader->lock, (void*)chunkSize);
    char* r14 = (char*)self - 0x148;
    long long ret;
    if ((*(int (**)(void*))(*(char**)r14 + 0x58))(r14)) {
        ret = 0x2000000000016LL;
        (*(void (**)(void*, long long))(*(char**)r14 + 0x28))(r14, ret);
    } else {
        self->chunkOffset = chunkOffset;
        self->chunkSize = chunkSize;
        if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 0)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 0) {
                long long unk48 = self->bytesRead;
                long long unk50 = self->totalBytes;
                long long downloadName = (*(long long (**)(void*))(*(char**)((char*)self - 0x28) + 0x10))((char*)self - 0x28);
                bnet_Log_BDK_Network_f8170(0, str_ReadingChunkReading, downloadName, chunkSize, unk50, unk48);
            }
            if (bnet_Logger_GoesToReport(0, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                long long unk48 = self->bytesRead;
                long long unk50 = self->totalBytes;
                long long secondName = (*(long long (**)(void*))(*(char**)((char*)self - 0x28) + 0x10))((char*)self - 0x28);
                bnet_ReportLog_bdk_network_f81e0(0, str_ReadingChunkReading, secondName, chunkSize, unk50, unk48);
            }
        }
        ret = (*(long long (**)(void*))(*(char**)r14 + 0x50))(r14);
    }
    return ret;
}
