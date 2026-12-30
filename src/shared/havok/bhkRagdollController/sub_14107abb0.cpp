// name: ReleaseThreadLocalBlock  // src: GUESS (confidence: low) (reads TLS allocator from a global key, pops block if it is the top allocation, else falls back to a )
// sub_14107abb0: releases a TLS LIFO allocator block or delegates to fallback free
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14107abb0_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14107abb0_block {
    void* blockStart;                        // 00  src: GUESS (low)
    int count;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14107abb0_block) == 0x10, "Struct_14107abb0_block layout");
}

namespace {
// Struct_14107abb0_tlsAlloc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14107abb0_tlsAlloc {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_14107abb0_tlsAlloc) == 0x30, "Struct_14107abb0_tlsAlloc layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" void hkLifoAllocator_slowBlockFree(void* tlsAllocator /* src: GUESS (medium) */, void* blockStart /* src: GUESS (medium) */, int alignedSize /* src: GUESS (low) */);  // 140aa3430

// Pops the block off the thread's LIFO allocator if it is the most recent allocation; otherwise falls back.
extern "C" void sub_14107abb0(Struct_14107abb0_block* block /* src: GUESS (medium) */) noexcept {
    char* blockStart = (char*)block->blockStart;  // src: GUESS (medium)
    int blockSize = ((block->count << 4) + 0x7F) & 0xFFFFFF80;  // src: GUESS (low)
    hkMemoryRouter* tlsAlloc = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    int alignedSize = (blockSize + 0xF) & 0xFFFFFFF0;  // src: GUESS (low)
    if (blockSize <= tlsAlloc->stack.slabSize && blockStart + alignedSize == (char*)tlsAlloc->stack.cur && (char*)tlsAlloc->stack.firstNonLifoEnd != blockStart) {
        tlsAlloc->stack.cur = blockStart;
    } else {
        hkLifoAllocator_slowBlockFree(tlsAlloc, blockStart, alignedSize);
    }
}
