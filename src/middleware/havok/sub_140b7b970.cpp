// name: hkpSimulationIsland::isFullyConnected  // src: HAVOK_SDK (called from a matched function 0.867, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared bool hkpSimulationIsland::isFullyConnected(void))
#include "types/hkMemoryRouter.h"
#include "types/hkpSimulationIsland.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Lifo {
    uint64_t pad0[2];
    int32_t maxAlloc;
    int32_t pad14;
    char* cur;
    char* end;
    char* base;
};

extern "C" uint32_t DAT_14325a844;
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" void hkUnionFind_ctor(void* self, void* parents, unsigned int numElements);  // 140c12570
extern "C" bool hkpSimulationIsland_isFullyConnected_7be60(hkpSimulationIsland* self, char* unionFind);  // 140b7be60

namespace {
struct BufDesc {
    void* ptr;
    int count;
};
}

extern "C" bool sub_140b7b970(hkpSimulationIsland* island /* src: GUESS (low) */) {
    BufDesc desc;
    char localObj[24];

    int count = island->entities.unk08;
    hkMemoryRouter* lifo = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int allocSize = (count * 4 + 0x7F) & ~0x7F;
    char* mem = (char*)lifo->stack.cur;
    char* next = mem + allocSize;
    if (allocSize > lifo->stack.slabSize || (uintptr_t)next > (uintptr_t)lifo->stack.end)
        mem = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo, allocSize);
    else
        lifo->stack.cur = next;

    unsigned int count2 = island->entities.unk08;
    desc.ptr = mem;
    desc.count = count;
    hkUnionFind_ctor(localObj, &desc, count2);
    bool res = hkpSimulationIsland_isFullyConnected_7be60(island, localObj);

    int savedCount = desc.count;
    char* savedPtr = (char*)desc.ptr;
    int freeSize = (savedCount * 4 + 0x7F) & ~0x7F;
    hkMemoryRouter* lifo2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int alignedSize = (freeSize + 0xF) & ~0xF;
    if (freeSize <= lifo2->stack.slabSize && savedPtr + alignedSize == (char*)lifo2->stack.cur && (char*)lifo2->stack.firstNonLifoEnd != savedPtr)
        lifo2->stack.cur = savedPtr;
    else
        hkLifoAllocator_slowBlockFree((Lifo*)lifo2, savedPtr, alignedSize);

    return res;
}
