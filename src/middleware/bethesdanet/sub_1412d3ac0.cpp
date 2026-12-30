// name: BSPlatform::BSUploadRequest::ReadAndHashChunk  // src: GUESS (confidence: medium) (reads and hashes the next chunk from a stream into a fixed string buffer)
// sub_1412d3ac0: reads and hashes the next chunk from a stream into a fixed string buffer
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void BSSystemFileStorage_GetPosition_c3460(char* self, long long* out);  // 140ec3460
extern "C" int BSSystemFileStorage_Read_c36a0(char* self, unsigned long long size, void* buf);  // 140ec36a0
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned long long bnet_StringLength(const char* str);  // 14128eb90
extern "C" void FixedString_Append_d24d0(unsigned long long* self, const char* text, unsigned long long length);  // 1412d24d0
extern "C" void FixedString_Append_d26e0(unsigned long long* self, const char* text, unsigned long long length);  // 1412d26e0
extern "C" void* bnet_Md5_ctor(void* dest);  // 14133df30
extern "C" void bnet_Md5_dtor(void** self);  // 14133df90
extern "C" unsigned long long bnet_Md5_Finish(long long* self, int format);  // 14133dff0
extern "C" void md5_process_Thunk();  // 14133e170

extern "C" unsigned int DAT_1420d5024;
extern "C" unsigned long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct StreamChunkReader {
    char* stream;
    unsigned long long maxChunkSize;
    unsigned long long totalChunks;
    unsigned long long currentChunk;
    unsigned long long currentChunkSize;
    unsigned long long totalSize;
    void* buffer;
    long long offset;
};

struct OutputRecord {
    unsigned long long index;
    unsigned long long strData;
    unsigned long long strEnd;
    unsigned long long strCap;
    unsigned long long strLen;
    char strInline[1];
};

__forceinline void LogNullFixedStringWarning() {
    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkMemory) <= 3) {
            bnet_Logger_Log_bnet_BdkMemoryLogT(
                (void*)3,
                "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                "Appending FixedString with nullptr");
        }
        if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory)) {
            bnet_ReportLog_bdk_memory(
                (void*)3,
                "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                "Appending FixedString with nullptr");
        }
    }
}

struct TempFixedString {
    unsigned long long data;
    unsigned long long len;
    unsigned long long cap;
    unsigned long long maxCap;
    char inlineBuf[0x48];

    __forceinline TempFixedString(const char* s) {
        data = 0;
        cap = 0;
        maxCap = 0;
        inlineBuf[0] = 0;
        len = 0;
        if (s) {
            unsigned long long n = bnet_StringLength(s);
            FixedString_Append_d26e0(&data, s, n);
        } else {
            LogNullFixedStringWarning();
        }
    }

    __forceinline ~TempFixedString() {
        if (data && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr((void*)data);
        }
    }

    __forceinline const char* c_str() const {
        const char* p = inlineBuf;
        if (cap != data) {
            p = (const char*)data;
        }
        return p;
    }
};

struct HashContext {
    long long state[52];
    char* strData;
    unsigned long long strLen;
    char* strCap;
    unsigned long long strMaxCap;
    char strInline[0x48];

    __forceinline HashContext() {
        bnet_Md5_ctor(this);
    }

    __forceinline ~HashContext() {
        bnet_Md5_dtor((void**)this);
    }

    __forceinline const char* c_str() const {
        const char* p = strInline;
        if (strCap != strData) {
            p = strData;
        }
        return p;
    }
};

__forceinline TempFixedString ComputeChunkHash(void* buf, unsigned long long size) {
    HashContext ctx;
    ((void (*)(void*, void*, unsigned long long))md5_process_Thunk)(&ctx, buf, size);
    bnet_Md5_Finish(ctx.state, 0);
    return TempFixedString(ctx.c_str());
}

}  // namespace

extern "C" bool sub_1412d3ac0(StreamChunkReader* reader /* src: GUESS (medium) */, OutputRecord* chunkRecord /* src: GUESS (medium) */) {
    bool hasMore = reader->currentChunk < reader->totalChunks;
    if (!hasMore) {
        return hasMore;
    }

    unsigned long long rem = reader->totalSize - (unsigned long long)reader->offset;
    unsigned long long chunkSize = reader->maxChunkSize;
    if (rem <= chunkSize) {
        chunkSize = rem;
    }
    reader->currentChunkSize = chunkSize;

    int err = BSSystemFileStorage_Read_c36a0(reader->stream, chunkSize, reader->buffer);
    bool ok = (err == 0);
    if (!err) {
        TempFixedString hashStr = ComputeChunkHash(reader->buffer, reader->currentChunkSize);
        chunkRecord->index = reader->currentChunk + 1;
        const char* s = hashStr.c_str();
        chunkRecord->strLen = 0;
        chunkRecord->strInline[0] = 0;
        chunkRecord->strEnd = chunkRecord->strData;
        if (s) {
            unsigned long long n = bnet_StringLength(s);
            FixedString_Append_d24d0(&chunkRecord->strData, s, n);
        } else {
            LogNullFixedStringWarning();
        }
        BSSystemFileStorage_GetPosition_c3460(reader->stream, &reader->offset);
    }

    ++reader->currentChunk;
    return ok;
}
