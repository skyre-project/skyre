// name: InflateBuffer  // src: GUESS (confidence: medium) (allocates output buffer from MM pool, builds inflate window frame, calls zlib_inflate, returns buffe)
// sub_1415d84c0: alloc n bytes from MM pool, build a 3-pointer window frame, call validator sub_1415d8600, return buffer (or null) and optionally output used length.
#include "types/MemoryManager.h"
#include "skd_ints.h"
struct Inflate;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" int zlib_inflate(void* s, int checkHeader);  // 1415d8600

extern "C" void* sub_1415d84c0(char* src /* src: GUESS (medium) */, int srcOffset /* src: GUESS (medium) */, int outSize /* src: GUESS (medium) */, int* outUsed /* src: GUESS (medium) */, unsigned int checkHeader /* src: GUESS (medium) */) {
    // the retail inflate frame is 0x1000 bytes (rsp0-0x1008): sub_1415d8600 uses it to +0xc7c
    struct Frame {
        char* inBase;  // src: GUESS (low)
        char* inEnd;  // src: GUESS (medium)
        char* unused;  // src: GUESS (low)
        char* outCur;  // src: GUESS (medium)
        void* outBase;  // src: GUESS (medium)
        char* outEnd;  // src: GUESS (medium)
        int nWindows;  // src: GUESS (low)
        char state[0x1000 - 0x34];
    };
    static_assert(sizeof(Frame) == 0x1000, "retail size");
    s64 srcOff = srcOffset;  // src: GUESS (medium)
    s64 size = outSize;  // src: GUESS (medium)
    // one-time init of the MM pool, guarded by DAT_14369ac98 == 2
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    char* buf = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);  // src: GUESS (medium)
    if (!buf)
        return nullptr;
    Frame f;
    f.inEnd = src + srcOff;
    f.outBase = buf;
    f.outCur = buf;
    f.outEnd = buf + size;
    f.inBase = src;
    f.nWindows = 1;
    if (!zlib_inflate(&f, checkHeader)) {
        // validator failed: re-run init guard, then release the output buffer
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(f.outBase, false);
        return nullptr;
    }
    if (outUsed)
        *outUsed = (char*)f.outCur - (char*)f.outBase;
    return f.outBase;
}
