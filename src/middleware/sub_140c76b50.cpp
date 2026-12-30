// name: hkBinaryPackfileReader_InitFromArguments  // src: GUESS (confidence: low) (store ctor args into *a1, resolve a5 via a4 vtable when zero, then clear +0x14/+0x1c)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c76b50: store ctor args into *a1, resolve a5 via a4 vtable when zero, then clear +0x14/+0x1c.
#include "types/hkPooledAllocator.h"

namespace {
// Struct_140c76b50_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c76b50_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x8];
    unsigned int unk1C;                 // 1C
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140c76b50_a1) == 0x40, "Struct_140c76b50_a1 layout");
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140c76b50(hkPooledAllocator* pooledAllocator, void* internalAllocator /* src: GUESS (medium) */, void* largeAllocator /* src: GUESS (medium) */, void** blockAllocator /* src: GUESS (medium) */, unsigned requestedBlock /* src: GUESS (medium) */, void* initialPtr /* src: GUESS (medium) */, int bytesLeft /* src: GUESS (medium) */) {
    pooledAllocator->curPtr = initialPtr;
    pooledAllocator->curBytesLeft = bytesLeft;
    unsigned blockSize = requestedBlock;
    *(void**)&pooledAllocator->internal = internalAllocator;
    *(void**)&pooledAllocator->large = largeAllocator;
    *(void**)&pooledAllocator->block = blockAllocator;
    if (!blockSize) {
        long long blockBuf = (*(long long (**)(void*, unsigned*))(*(char**)blockAllocator + 0x18))(blockAllocator, &requestedBlock);
        pooledAllocator->block->bufFree((void*)blockBuf, requestedBlock);
        blockSize = requestedBlock;
    }
    pooledAllocator->blockSize = blockSize;
    *(long long*)&pooledAllocator->statsAllocated = 0;
    pooledAllocator->statsPeak = 0;
    return 0;
}
