// BGSSaveLoadUtilities: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveLoadUtilities.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSSaveLoadUtilities.cpp.
#include "types/BGSSaveLoadUtilities.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
typedef unsigned char u8;
typedef unsigned long long u64;
struct ZStream;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" int inflate_95710(void* param_1, int param_2);
extern "C" int inflateEnd(void* s);
extern "C" int zlib_inflateInit(void* strm, const char* version, int stream_size);
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);
extern "C" void SaveLoadInflateArenaAlloc();
extern "C" void EmptyFunction_36c80();
// 140636c80
namespace {
struct StreamGuard {
    __int64 v12;
    int v13;
    __int64 v14;
    int v15;
    int total_out;                      // +0x1C
    void* msg;                          // +0x20 (inflateInit_ clears it)
    __int64 v16;                        // +0x28 state: retail stores 0 to rsp+0x68 (strm at rsp+0x40)
    void* v17;                          // +0x30 zalloc = 0x140636c40 (rsp+0x70)
    void* v18;                          // +0x38 zfree  = 0x140636c80 (rsp+0x78)
    void* v19;                          // +0x40 opaque = &v11 (rsp+0x80)
    char zrest[0x10];                   // +0x48 data_type/adler/reserved: the 0x58-byte z_stream
    StreamGuard(__int64 a1, int a2, __int64 a3, int a4, void* ctx) {
        v16 = 0;
        v17 = (void*)SaveLoadInflateArenaAlloc;
        v18 = (void*)EmptyFunction_36c80;
        v19 = ctx;
        zlib_inflateInit(this, "1.2.7", 0x58);
        v13 = a2;
        v12 = a1;
        v15 = a4;
        v14 = a3;
    }
    ~StreamGuard() {
        inflateEnd(this);
    }
};
static_assert(offsetof(StreamGuard, v16) == 0x28, "z_stream.state");
static_assert(offsetof(StreamGuard, v17) == 0x30, "z_stream.zalloc");
static_assert(offsetof(StreamGuard, v19) == 0x40, "z_stream.opaque");
static_assert(sizeof(StreamGuard) == 0x58, "z_stream size");
}

// sub_140632fe0  name: BGSSaveLoadUtilities::DecompressBuffer  // src: FO4_PDB (BGSSaveLoadUtilities::DecompressBuffer, tufill sim 0.68)
// Stream-init wrapper: heap alloc 0x9be8, "1.2.7" stream init, flush, then heap free.
// static
void BGSSaveLoadUtilities::DecompressBuffer(s64 srcPtr /* src: GUESS (low) */, int srcLen /* src: GUESS (low) */, __int64 dstPtr /* src: GUESS (low) */, int dstLen /* src: GUESS (low) */) {
    SKD_FN(140632fe0);
    __int64 allocInfo[3];  // src: GUESS (medium) [0] = block, [1] = size 0x9be8
    ScrapHeap* heap;  // src: GUESS (high) returned by sub_140cdd7e0
    ScrapHeap* heapFree;  // src: GUESS (medium) second lookup for the free

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
    allocInfo[0] = (__int64)heap->Allocate(0x9be8, 8);
    allocInfo[1] = 0x9be8;
    {
        // zlib stream lives for this scope; its destructor ends the stream
        StreamGuard g(srcPtr, srcLen, dstPtr, dstLen, (void*)allocInfo);
        inflate_95710(&g, 2);
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    heapFree = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
    heapFree->Deallocate(allocInfo[0]);
}
