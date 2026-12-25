// name: bnet::FileChunk::GetNextChunk  // src: EXE (its message: "GetNextChunk called on FileChunk that already has chunk requested (m_chunkRequested=true)")
// Asks for the next part of a file, which goes to `buffer`. Only once for each chunk.
#include "bnet_support.h"
#include "global_names.h"  // global names

struct ChunkSource {
    struct Vtbl {
        long long (*Request)(ChunkSource* self, void* buffer, size_t size);  // 00
    };
    const Vtbl* vtbl;
};
struct FileChunk {
    ChunkSource* source;                // 00
    char lock[0x28];                    // 08  a critical section
    char unk30[0x18];                   // 30
    bool isChunkRequested;              // 48
};
static_assert(offsetof(FileChunk, isChunkRequested) == 0x48, "FileChunk layout");
constexpr long long kAlreadyRequested = 0x2000000000016;
constexpr long long kInvalidArgument = 0x1000000000001;
extern "C" int DAT_1420d5040;  // the log channel's number, "BDK Mods"
extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);  // 1412d7c70: log
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0: report, the same channel
extern "C" void bnet_CriticalSection_Lock(void* lock);  // 1412ed490: EnterCriticalSection
extern "C" void bnet_CriticalSection_Unlock(void* lock);  // 1412ed4a0: LeaveCriticalSection

static __forceinline long long RequestChunk(FileChunk* self, void* buffer, size_t size) {
    if (self->isChunkRequested) {
        bnet::Log(g_bnet_ResultFromCoreError_int, bnet_Log_BDK_Internal, bnet_ReportLog_bdk_internal, 1,
                  "GetNextChunk called on FileChunk that already has chunk requested (m_chunkRequested=true)");
        return kAlreadyRequested;
    }
    if (!self->source || !buffer || size == 0)
        return kInvalidArgument;
    self->isChunkRequested = true;
    return self->source->vtbl->Request(self->source, buffer, size);
}

extern "C" long long sub_1412ed9c0(FileChunk* self, void* buffer, size_t size) {
    bnet_CriticalSection_Lock(self->lock);
    long long result = RequestChunk(self, buffer, size);
    bnet_CriticalSection_Unlock(self->lock);
    return result;
}
