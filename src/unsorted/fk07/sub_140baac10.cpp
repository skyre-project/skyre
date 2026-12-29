// name: CopyBlockTree  // src: GUESS (confidence: low) (deep-copies 512-byte blocks via TLS allocator, recurses into child nodes, returns 1 on failure)
// Deep-copies a Havok block array and recursively clones child sub-arrays.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

// Opaque_140baac10_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140baac10_a2;

namespace {
struct ArrData {
    void** data;
    int size;
    int capAndFlags;

    ArrData() : data(nullptr), size(0), capAndFlags(0x80000000) {}
};

struct Block512 {
    int first;
    char pad[0x1fc];
};

struct SubNode {
    ArrData blocks;
    ArrData children;
    int blockIdx;
    int byteOffset;
};
}  // namespace

extern "C" void* DAT_1420bce08;
extern "C" unsigned int DAT_14325a844;

extern "C" void hkArrayUtil_reserve(void* alloc, void* d, int count, int elemSize);  // 140aa36f0

extern "C" int sub_140baac10(SubNode* src, Opaque_140baac10_a2* extraCtx /* src: GUESS (low) */, ArrData* dst) {
    int count = src->blocks.size;
    int cap = dst->capAndFlags & 0x3FFFFFFF;
    if (cap < count) {
        int newCap = 2 * cap;
        int req = count;
        if (count < newCap)
            req = newCap;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, dst, req, 8);
    }
    dst->size = count;
    for (int i = 0; i < src->blocks.size; ++i) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* router = tls->heap;
        Block512* blk = (*(Block512 * (__fastcall**)(void*, int))(*(uintptr_t*)router + 8))(router, 0x200);
        if (blk)
            blk->first = 0;
        else
            blk = nullptr;
        dst->data[i] = blk;
        const Block512* sblk = (const Block512*)src->blocks.data[i];
        Block512* dblk = (Block512*)dst->data[i];
        *dblk = *sblk;
    }
    for (int j = 0; j < src->children.size; ++j) {
        SubNode* child = (SubNode*)src->children.data[j];
        char* base = (char*)dst->data[child->blockIdx] + child->byteOffset + 0x10;
        ArrData* childDst = new (base) ArrData();
        if (sub_140baac10(child, extraCtx, childDst) == 1)
            return 1;
    }
    return 0;
}
