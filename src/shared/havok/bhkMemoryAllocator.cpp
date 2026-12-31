// bhkMemoryAllocator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkMemoryAllocator.h
#include "types/bhkMemoryAllocator.h"
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
// Opaque_1410a1330_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410a1330_block;
struct MemoryManager;
struct Opaque_1410a1330_ctx;
extern "C" unsigned long long MemoryManager_Size(MemoryManager* mm, void* p, int z);
// Opaque_1410a13c0_reserved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410a13c0_reserved;
// Opaque_1410a1440_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410a1440_block;
// Opaque_1410a14a0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410a14a0_p;

// sub_1410a12e0  name: bhkMemoryAllocator::blockAlloc  // src: FO4_PDB (bhkMemoryAllocator::blockAlloc, Diaphora partial match (Local affinity, ratio 0.799), agrees with candidate rank 1)
// sub_1410a12e0: lazy-init MM singleton guard, then allocate a0x10-aligned block of a2 bytes.
void* bhkMemoryAllocator::blockAlloc(int ainBytes /* name src: FO4_PDB */) {
    SKD_FN(1410a12e0);
    s64 reserved /* src: GUESS (low) */ = (s64)this;
    s64 sizeExt = ainBytes;  // src: GUESS (medium) sign-extend the 32-bit count to 64 bits for the allocator
    // MemoryManager::GetThreadScrapHeap: allocate 0x10-aligned block
    return MemoryManager::Instance().Allocate(sizeExt, 0x10u, true);
}

// sub_1410a1330  name: bhkMemoryAllocator::bufAlloc  // src: FO4_PDB (bhkMemoryAllocator::bufAlloc, Diaphora partial match (Local affinity, ratio 0.793), agrees with candidate rank 1)
// sub_1410a1330: MM lazy-init guard, allocate *a2 bytes (align 0x10), store sub_140cddb50 result into *a2, return block.
void* bhkMemoryAllocator::bufAlloc(int* aiReqNumInOut /* name src: FO4_PDB */) {
    SKD_FN(1410a1330);
    Opaque_1410a1330_ctx* ctx /* src: GUESS (low) */ = (Opaque_1410a1330_ctx*)this;
    Opaque_1410a1330_block* block;  // src: GUESS (medium)
    // Lazy-init the memory manager once before the first allocation.
    block = (Opaque_1410a1330_block*)MemoryManager::Instance().Allocate(*aiReqNumInOut, 0x10, true);  // src: GUESS (low)
    *aiReqNumInOut = MemoryManager_Size(&MemoryManager::Instance(), block, 0);  // src: GUESS (low)
    return block;  // src: GUESS (low)
}

// sub_1410a13c0  name: bhkMemoryAllocator::blockAllocBatch  // src: FO4_PDB (bhkMemoryAllocator::blockAllocBatch, Diaphora partial match (Local affinity, ratio 0.767), agrees with candidate rank 1)
// sub_1410a13c0: fill a2[0..a3) with allocations of size a4 (align 0x10) from the MM singleton, lazy-initialising it.
void bhkMemoryAllocator::blockAllocBatch(void** apPtrsOut /* name src: FO4_PDB */, int aiNumPtrs /* name src: FO4_PDB */, int aiBlockSize /* name src: FO4_PDB */) {
    SKD_FN(1410a13c0);
    Opaque_1410a13c0_reserved* reserved /* src: GUESS (low) */ = (Opaque_1410a13c0_reserved*)this;
    if (aiNumPtrs) {
        int remaining = aiNumPtrs;  // src: GUESS (high)
        unsigned long long size = (unsigned long long)(long long)aiBlockSize;  // src: GUESS (medium)
        do {
            --remaining;
            // MM singleton is lazily initialised; state 2 means ready.
            *apPtrsOut++ = MemoryManager::Instance().Allocate(size, 0x10u, true);
        } while (remaining);
    }
}

// sub_1410a1440  name: bhkMemoryAllocator::blockFree  // src: FO4_PDB (bhkMemoryAllocator::blockFree, Diaphora partial match (Local affinity, ratio 0.741), agrees with candidate rank 1)
// sub_1410a1440: guarded MM-singleton init, then tail-call allocator-free helper with aligned=true
void bhkMemoryAllocator::blockFree(void* block__p) {
    SKD_FN(1410a1440);
    Opaque_1410a1440_block* block /* src: GUESS (medium) pointer handed to Deallocate */ = (Opaque_1410a1440_block*)block__p;
    // one-time init of the MM singleton; state 2 means already initialised
    MemoryManager::Instance().Deallocate(block, true);
}

// sub_1410a14a0  name: bhkMemoryAllocator::getAllocatedSize  // src: FO4_PDB (bhkMemoryAllocator::getAllocatedSize, Diaphora partial match (Local affinity, ratio 0.719), agrees with candidate rank 1)
// sub_1410a14a0: lazy-init MM singleton guard, then tail-call sub_140cddb50(mm, p, 0).
size_t bhkMemoryAllocator::getAllocatedSize(void* p__p) {
    SKD_FN(1410a14a0);
    __int64 unused /* src: GUESS (high) */ = (__int64)this;
    Opaque_1410a14a0_p* p /* src: GUESS (medium) */ = (Opaque_1410a14a0_p*)p__p;
    // run the one-time init unless the guard already reads 2 (done)
    return MemoryManager_Size(&MemoryManager::Instance(), p, 0);
}
