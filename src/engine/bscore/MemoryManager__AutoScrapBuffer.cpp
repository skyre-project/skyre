// MemoryManager__AutoScrapBuffer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MemoryManager__AutoScrapBuffer.h
#include "types/MemoryManager__AutoScrapBuffer.h"
#include "types/ScrapHeap.h"
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
extern "C" unsigned long long DAT_143273b78;
extern "C" void* MemoryManager_func_0b9b0(void);
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);
namespace {
}

// sub_140cddf40  name: MemoryManager::AutoScrapBuffer::AutoScrapBuffer  // src: FO4_PDB (MemoryManager::AutoScrapBuffer::AutoScrapBuffer, Diaphora partial match (Local affinity, ratio 0.813), agrees with candidate rank 1)
// sub_140cddf40 -- heap-block allocation front end writing the result to *out:
//   if size==0: hand back the sentinel cookie DAT_143273b78 and flip the global to sentinel^0x10;
//   else *out = sub_140cdf660(sub_140cdd7e0(sub_14010b9b0(), 0), size, align)   (MemoryHeap allocate)
// Returns out.
unsigned long long* MemoryManager__AutoScrapBuffer::AutoScrapBuffer(size_t auiSize /* name src: FO4_PDB */, u64 auiAlignment /* name src: FO4_PDB */) {
    SKD_FN(140cddf40);
    unsigned long long* out /* src: GUESS (high) */ = (unsigned long long*)this;
    if (auiSize == 0) {
        unsigned long long cookie = IsZeroAlloc_pZeroAddress;  // src: GUESS (medium)  sentinel cookie handed back
        IsZeroAlloc_pZeroAddress = cookie ^ 0x10;
        *out = cookie;
        return out;
    }
    MemoryManager* mm = (MemoryManager*)MemoryManager_func_0b9b0();  // src: GUESS (high)  retail sub_14010b9b0 returns the MemoryManager singleton (DAT_14369a810)
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(mm, 0);  // src: GUESS (medium)  the thread's scrap heap
    unsigned long long result = (unsigned long long)heap->Allocate(auiSize, auiAlignment);  // src: GUESS (medium)  allocated block
    *out = result;
    return out;
}

// sub_140cddfd0  name: MemoryManager::AutoScrapBuffer::~AutoScrapBuffer  // src: FO4_PDB (order: between 140cddf40 and 140cde040; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 75, here 84)
// sub_140cddfd0 -- release of a (cookie-protected) heap block pointer held at *blockSlot:
//   if (*blockSlot is neither the sentinel DAT_143273b78 nor sentinel^0x10) -> heap = sub_14010b9b0();
//   h2 = sub_140cdd7e0(heap, 0); sub_140cdfc60((ScrapHeap*)h2, *blockSlot)   (MemoryHeap::Free of the block).
// Each call in its own try/catch(...){throw;} (-EHs) to reproduce retail's -2 frame + per-call nops.
void MemoryManager__AutoScrapBuffer::Destruct_140cddfd0() {
    SKD_FN(140cddfd0);
    MemoryManager__AutoScrapBuffer* blockSlot /* src: GUESS (medium) */ = this;
    unsigned long long blockPtr = (unsigned long long)blockSlot->ptr;  // src: GUESS (medium)
    bool isSentinelXor = (blockPtr == (IsZeroAlloc_pZeroAddress ^ 0x10));  // src: GUESS (medium)
    bool isSentinel = (blockPtr == IsZeroAlloc_pZeroAddress);  // src: GUESS (medium)
    if (!(bool)(isSentinel | isSentinelXor)) {
        MemoryManager* heap;  // src: GUESS (high)
        try {
            heap = (MemoryManager*)MemoryManager_func_0b9b0();
        } catch (...) { throw; }
        ScrapHeap* heapHandle;  // src: GUESS (medium)
        try {
            heapHandle = MemoryManager_GetThreadScrapHeap_dd7e0(heap, 0);
        } catch (...) { throw; }
        try {
            heapHandle->Deallocate(blockPtr);
        } catch (...) { throw; }
    }
}
