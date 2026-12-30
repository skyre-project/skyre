// name: BSNiLinesConstructor::CreateGeometry  // src: LE_MAP (matched by reading the code, confidence: high: builds index pairs from the strip flags, creates the lines, attaches them to the parent node; LE map name)
// Builds a 16-bit index-pair list from a flag array via the heap singleton, dispatches a vtable job, and frees scratch.
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14158f9d0_desc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14158f9d0_desc {
    unsigned char _pad_0[0x8];
    void* positions;                        // 08  src: GUESS (medium)
    void* colors;                        // 10  src: GUESS (low)
    char* segmentFlags;                        // 18  src: GUESS (medium)
    char* targetGeometry;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14158f9d0_desc) == 0x28, "Struct_14158f9d0_desc layout");
}
typedef unsigned long long u64;

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char* DAT_14331d7c0;

extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec

extern "C" u64 sub_14158f9d0(Struct_14158f9d0_desc* desc /* src: GUESS (low) */) {
    if (!*(unsigned int*)desc)
        return 0;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (high) scratch heap singleton
    u64* posBuf = heap->Allocate(12ULL * *(unsigned int*)desc, 8);  // src: GUESS (medium) 12-byte entries copied from desc+8
    u64* normBuf = heap->Allocate(16ULL * *(unsigned int*)desc, 8);  // src: GUESS (low) 16-byte entries copied from desc+0x10
    u64 idxBuf = (u64)heap->Allocate(2ULL * (unsigned)(2 * *(unsigned int*)desc - 2), 8);  // src: GUESS (medium) 16-bit index pairs
    unsigned count = *(unsigned int*)desc;  // src: GUESS (low) entry count, refreshed in loop
    unsigned flagIdx = 0;  // src: GUESS (medium) loop index over flag array
    unsigned outCount = 0;  // src: GUESS (medium) number of indices written
    unsigned short* idxPtr = (unsigned short*)idxBuf;  // src: GUESS (medium) writable view of idxBuf
    for (; flagIdx < *(unsigned int*)desc; flagIdx = flagIdx + 1) {
        if (*(char*)(desc->segmentFlags + flagIdx)) {
            unsigned pairIdx = outCount + 1;  // src: GUESS (low) second slot of the pair
            idxPtr[outCount] = flagIdx;
            outCount = outCount + 2;
            idxPtr[pairIdx] = flagIdx + 1;
        }
        count = *(unsigned int*)desc;
    }
    crt_memcpy(posBuf, desc->positions, 12ULL * count);
    crt_memcpy(normBuf, desc->colors, 16ULL * *(unsigned int*)desc);
    u64 jobId = (*(u64(**)(void*, unsigned, unsigned, void*, u64, void*, u64))  // src: GUESS (low)
                 (*(char**)IRendererResourceManager_pInstance + 0x98))(
        IRendererResourceManager_pInstance, outCount >> 1, *(unsigned int*)desc, posBuf, 0ULL, normBuf, idxBuf);  // src: GUESS (medium) job handle returned by dispatch
    char* target = desc->targetGeometry;  // src: GUESS (low) object the job is submitted to
    (*(void (**)(void*, u64, bool))(*(char**)target + 0x1a8))(target, jobId, true);
    *(unsigned int*)desc = 0;
    heap->Deallocate((u64)normBuf);
    heap->Deallocate((u64)posBuf);
    heap->Deallocate(idxBuf);
    return jobId;  // src: GUESS (low)
}
