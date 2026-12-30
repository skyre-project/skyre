// BSResource__CompressedArchiveStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__CompressedArchiveStream.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSResource__CompressedArchiveStream.cpp.
#include "types/MemoryManager.h"
#include "types/Lz4DecompressState.h"
#include "types/BSResource__CompressedArchiveStream.h"
#include "types/ScrapHeap.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140ec71d0_ctxBuf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ec71d0_ctxBuf {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec71d0_ctxBuf) == 0x28, "Struct_140ec71d0_ctxBuf layout");
}
extern "C" {
unsigned long long Return0x4000000_dbb20();
void* BSResource_ReadBuffer_Allocate(unsigned long long size);
unsigned int Return0x4000000_3bce0();
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
void LZ4F_createDecompressionContext(void* ctx, int version);
extern MemoryManager DAT_14369a810;
extern int DAT_14369ac98;
}

// sub_140ec71d0  name: BSResource::CompressedArchiveStream::StandardCreateContext  // src: LE_MAP (?StandardCreateContext@CompressedArchiveStream@BSResource@@AAE?AW4ErrorCode@2@I_K@Z, matched within its source file (tools: small pool), confidence: medium: score 13.9, gap 7.6)
// sub_140ec71d0 - allocate the decompression-context buffer for a stream (stack/pool/heap fallback) and init LZ4F.
int BSResource__CompressedArchiveStream::AllocateDecompressBuffer(int baseOffset /* src: GUESS (medium) */, long long requestedSize /* src: GUESS (high) */, bool aligned /* src: GUESS (medium) */) {
    SKD_FN(140ec71d0);
    int size32 = requestedSize;  // src: GUESS (medium) truncated copy stored into the buffer header
    u64 totalSize = requestedSize + 0x20;  // src: GUESS (high) payload size plus header
    long flagsOld, flagsNew, poolDone, heapDone;  // src: GUESS (low) CAS scratch values
    volatile long* flags = (volatile long*)&this->flags;  // src: GUESS (high) state word at +0x10
    _m_prefetchw(&this->flags);
    // clear the low state bits atomically
    do flagsOld = *flags;
    while (flagsOld != _InterlockedCompareExchange(flags, flagsOld & 0xFFFFF00F, flagsOld));  // src: GUESS (low)
    _m_prefetchw(&this->flags);
    // set the 0x10 in-use bit atomically
    do flagsNew = *flags;
    while (flagsNew != _InterlockedCompareExchange(flags, flagsNew | 0x10, flagsNew));  // src: GUESS (low)
    bool wantsPool = (*(unsigned char*)&this->flags & 4) != 0;  // src: GUESS (medium) state bit 2 selects pool path
    this->data = 0;
    if (wantsPool) {
        unsigned long long poolCap = Return0x4000000_dbb20();  // src: GUESS (medium) pool capacity
        if (totalSize < poolCap) poolCap = totalSize;
        void* poolBlock = BSResource_ReadBuffer_Allocate(poolCap);  // src: GUESS (medium) pool allocation
        this->data = poolBlock;
        if (poolBlock) {
            _m_prefetchw(&this->flags);
            do poolDone = *flags;
            while (poolDone != _InterlockedCompareExchange(flags, poolDone | 0x40, poolDone));  // src: GUESS (low)
        } else {
            // pool failed: fall back to the scrap heap
            unsigned long long heapCap = Return0x4000000_3bce0();  // src: GUESS (medium) heap capacity
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            if (totalSize < heapCap) heapCap = totalSize;
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium) scrap heap manager
            void* heapBlock = heap->Allocate(heapCap, 8);  // src: GUESS (medium) heap allocation
            this->data = heapBlock;
            if (heapBlock) {
                _m_prefetchw(&this->flags);
                do heapDone = *flags;
                while (heapDone != _InterlockedCompareExchange(flags, heapDone | 0x80, heapDone));  // src: GUESS (low)
            }
        }
    }
    // no buffer source flagged yet: allocate directly
    if ((*(unsigned char*)&this->flags & 0xC0) == 0) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        aligned = true;
        this->data = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, totalSize, 8, aligned);
    }
    Lz4DecompressState* ctxBuf = (Lz4DecompressState*)this->data;  // src: GUESS (medium) buffer chosen above
    LZ4F_createDecompressionContext(ctxBuf, 0x64);
    int bufOffset = baseOffset + (int)this->currentOffset;  // src: GUESS (low) offset into stream state
    ctxBuf->buffer = ((Struct_140ec71d0_ctxBuf*)ctxBuf)->inlineBuffer;
    ctxBuf->bufferCapacity = size32;
    ctxBuf->endOffset = bufOffset;
    *(long long*)&ctxBuf->bufferOffset = 0;
    return 0;
}
