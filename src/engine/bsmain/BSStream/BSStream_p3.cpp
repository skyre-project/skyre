// BSStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSStream.h
#include "types/MemoryManager.h"
#include "types/BSStream.h"
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void SwapEndianFieldRecords(void*, unsigned int, void*, unsigned int);  // 140eae2e0
extern "C" void* __cdecl memcpy(void*, const void*, unsigned long long);
#pragma intrinsic(memcpy)
namespace {
struct TmpBuf {
    void* p;
    __forceinline ~TmpBuf() {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, 0);
    }
};
typedef unsigned (*WriteAll)(void*, void*, unsigned);
}

// sub_140ebf880  name: BSStream::WriteWithEndianSwap  // src: GUESS (confidence: medium) (stream write-all vtable slot +0x90, endian size table)
// sub_140ebf880 -- stream write of `n` bytes with optional endian swapping: copies the source into
// a temporary heap buffer, byte-swaps it in place when a size table is supplied
// (sub_140eae2e0: buf, n, sizes, count), writes it through the stream's write-all vtable slot
// (+0x90) and frees the temporary. Returns the bytes written; 0 for an empty request.
unsigned BSStream::WriteWithEndianSwap(const void* src /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */, unsigned* sizes /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    SKD_FN(140ebf880);
    if (!n) return 0;
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    TmpBuf b;
    b.p = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    memcpy(b.p, src, n);
    if (sizes) SwapEndianFieldRecords(b.p, n, sizes, count);
    return (*(WriteAll*)(*(char**)this + 0x90))(this, b.p, n);
}
