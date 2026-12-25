// BGSSaveLoadUtilities: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveLoadUtilities.h
#include "types/BGSSaveLoadUtilities.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names
struct MemoryManager;
// Opaque_140632e60_dst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140632e60_dst;
// Opaque_140632e60_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140632e60_src;
extern "C" {
extern int DAT_14369ac98;
extern MemoryManager DAT_14369a810;
extern char DAT_1420b5690;
struct MemoryManager;
extern char str_1417f7588[];
ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);
extern "C" void* ScrapHeap_Allocate(void*, unsigned long long, unsigned long long);  // 140cdf660
void ScrapHeap_Deallocate(void*, void*);
int deflateInit(void*, int, const char*, int);
int deflate(void*, int);
void deflateEnd(void*);
void SaveLoadInflateArenaAlloc();
void EmptyFunction_36c80();
}
namespace {
struct ZStream {
    const void* next_in;                // 0x00
    unsigned avail_in;                  // 0x08
    unsigned total_in;                  // 0x0c
    void* next_out;                     // 0x10
    unsigned avail_out;                 // 0x18
    unsigned total_out;                 // 0x1c
    const char* msg;                    // 0x20
    void* state;                        // 0x28
    void* zalloc;                       // 0x30
    void* zfree;                        // 0x38
    void* opaque;                       // 0x40
    int data_type;                      // 0x48 (sub_140a996f0 -> sub_140a99330 writes to +0x50)
    unsigned adler;                     // 0x4c
    unsigned reserved;                  // 0x50
};
static_assert(sizeof(ZStream) == 0x58, "zlib z_stream (Win64)");
__forceinline void* heap() {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
}
struct Arena {
    void* ptr;
    unsigned long long size;
    Arena() {
        ptr = ScrapHeap_Allocate(heap(), 0x41720, 8);
        size = 0x41720;
    }
    ~Arena() { ScrapHeap_Deallocate(heap(), ptr); }
};
}

// sub_140632e60  name: BGSSaveLoadUtilities::CompressBuffer  // src: FO4_PDB (order: between 140632e10 and 140632fe0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 340, here 368)
// sub_140632e60 -- zlib deflate (raw single-shot Z_FINISH) of src into dst using a
// 0x41720-byte arena allocated from the MemoryManager; returns bytes produced or 0.
// static
unsigned BGSSaveLoadUtilities::CompressBuffer(void* dst__p, unsigned dstLen /* src: GUESS (high) */, void* src__p, unsigned srcLen /* src: GUESS (high) */) {
    SKD_FN(140632e60);
    Opaque_140632e60_dst* dst /* src: GUESS (high) */ = (Opaque_140632e60_dst*)dst__p;
    Opaque_140632e60_src* src /* src: GUESS (high) */ = (Opaque_140632e60_src*)src__p;
    unsigned produced = 0;  // src: GUESS (medium) bytes written to dst
    if (bCompressBuffer_SaveGame && dstLen >= 0x20) {
        unsigned maxOut = dstLen - 1;  // src: GUESS (medium) output cap, leaves room for terminator
        if (srcLen < maxOut) maxOut = srcLen;
        Arena arena;  // src: GUESS (medium) 0x41720-byte scratch buffer for zlib allocations
        ZStream z;  // src: GUESS (medium) zlib z_stream state
        z.zalloc = (void*)SaveLoadInflateArenaAlloc;
        z.zfree = (void*)EmptyFunction_36c80;
        z.opaque = &arena;
        z.state = 0;
        if (!deflateInit(&z, -1, str_1_2_7, 0x58)) {
            z.next_in = dst;
            z.avail_in = dstLen;
            z.avail_out = maxOut;
            z.next_out = src;
            if (deflate(&z, 4) == 1)
                produced = maxOut - z.avail_out;
        }
        deflateEnd(&z);
    }
    return produced;  // src: GUESS (low)
}
