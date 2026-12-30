// name: ScrapBuffer::Reset  // src: GUESS (confidence: low) (fetches TLS heap, rewinds block cursor, frees owned buffer via vtable allocator, clears fields)
// Resets a TLS-backed bump allocator record: rewinds/reuses the block, frees the owned buffer via the vtable allocator.
#include "types/hkMemoryRouter.h"
#include "types/hkContainerHeapAllocator__Allocator.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407e9ba0_allocator: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407e9ba0_allocator {
    void* storage;                        // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (medium)
    int ownedUnits;                          // 0C  src: GUESS (low)
    long long blockCur;                    // 10  src: GUESS (low)
    int unitCount;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1407e9ba0_allocator) == 0x20, "Struct_1407e9ba0_allocator layout");
}

namespace {
// Struct_1407e9ba0_threadHeap: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407e9ba0_threadHeap {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;  // 18
    unsigned char _pad_20[0x8];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_1407e9ba0_threadHeap) == 0x30, "Struct_1407e9ba0_threadHeap layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1420bce08[];
extern "C" __int64 hkLifoAllocator_slowBlockFree(void* a, __int64 b, unsigned int c);  // 140aa3430

extern "C" __int64 sub_1407e9ba0(Struct_1407e9ba0_allocator* allocator /* src: GUESS (medium) */) {
    __int64 blockCur = allocator->blockCur;  // src: GUESS (low)
    if (blockCur == (long long)allocator->storage)
        allocator->count = 0;
    int unitCount = allocator->unitCount;  // src: GUESS (low)
    // Per-thread heap record, looked up through the TLS slot.
    hkMemoryRouter* threadHeap = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    int allocSize = ((unitCount << 6) + 0x7F) & 0xFFFFFF80;  // src: GUESS (low)
    unsigned int alignedSize = (allocSize + 0xF) & 0xFFFFFFF0;  // src: GUESS (low)
    __int64 ret;  // src: GUESS (low)
    if (allocSize > threadHeap->stack.slabSize ||
        (ret = blockCur + (int)alignedSize, ret != (long long)threadHeap->stack.cur) ||
        (long long)threadHeap->stack.firstNonLifoEnd == blockCur)
        ret = hkLifoAllocator_slowBlockFree(threadHeap, blockCur, alignedSize);  // src: GUESS (low)
    else
        *(long long*)&threadHeap->stack.cur = blockCur;
    allocator->count = 0;
    int ownedUnits = allocator->ownedUnits;  // src: GUESS (low)
    // Free the owned buffer through the allocator object's vtable slot 4 (+0x20).
    if (ownedUnits >= 0)
        ret = ((__int64 (*)(void*, void*, unsigned int))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
            hkContainerHeapAllocator_s_alloc, allocator->storage, ownedUnits << 6);
    allocator->storage = 0;
    allocator->ownedUnits = 0x80000000;
    return ret;  // src: GUESS (low)
}
