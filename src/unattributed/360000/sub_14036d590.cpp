// name: BumpAllocator::TryExtend  // src: GUESS (confidence: medium) (bump-allocator fast path, TLS block)
// Bump-allocator fast path: extend the TLS-tracked block at *cursor by a 16-aligned size, else fall back.
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14036d590_cursor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14036d590_cursor {
    long long blockBase;                    // 00  src: GUESS (low)
    unsigned int count;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14036d590_cursor) == 0x10, "Struct_14036d590_cursor layout");
}

namespace {
// Struct_14036d590_tlsBlock: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14036d590_tlsBlock {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;  // 18
    unsigned char _pad_20[0x8];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_14036d590_tlsBlock) == 0x30, "Struct_14036d590_tlsBlock layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" void* hkLifoAllocator_slowBlockFree(void* blk, long long p, unsigned int sz);  // 140aa3430

extern "C" void* sub_14036d590(Struct_14036d590_cursor* cursor /* src: GUESS (medium) */) {
    try {
        long long blockBase = cursor->blockBase;  // src: GUESS (medium)
        unsigned int reqSize = ((cursor->count << 9) + 0x7F) & 0xFFFFFF80;  // src: GUESS (low)
        hkMemoryRouter* tlsBlock = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
        unsigned int alignedSize = (reqSize + 0xF) & 0xFFFFFFF0;  // src: GUESS (medium)
        // Fall back to the slow path if the request does not fit or the block is not the current tail.
        if ((int)reqSize > tlsBlock->stack.slabSize ||
            blockBase + (long long)(int)alignedSize != (long long)tlsBlock->stack.cur ||
            (long long)tlsBlock->stack.firstNonLifoEnd == blockBase)
            return hkLifoAllocator_slowBlockFree(tlsBlock, blockBase, alignedSize);  // src: GUESS (low)
        *(long long*)&tlsBlock->stack.cur = blockBase;
        return tlsBlock;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
