// BSTAlignedScrapArrayAllocatorBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTAlignedScrapArrayAllocatorBase.h
#include "types/BSTAlignedScrapArrayAllocatorBase.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
namespace {
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);
// Opaque_140ce1540_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce1540_data;
namespace {
}
struct ScrapHeap;
namespace {
}
typedef unsigned long long u64;
extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);
// sub_140ce16a0: release (*a1, a1[8]) via sub_140cdfc60, then zero a1+8 (qword) and a1+0x10 (dword); returns 0.
struct ScrapHeap_140ce16a0;
namespace {
}

// sub_140ce14f0  name: BSTAlignedScrapArrayAllocatorBase::BSTAlignedScrapArrayAllocatorBase  // src: FO4_PDB (BSTAlignedScrapArrayAllocatorBase::BSTAlignedScrapArrayAllocatorBase, Diaphora partial match (Local affinity, ratio 0.781), agrees with candidate rank 1)
// sub_140ce14f0: lazy-init manager singleton, store lookup result at a1[0], zero a1[8] and a1[0x10], return a1.
void* BSTAlignedScrapArrayAllocatorBase::Construct_140ce14f0() {
    SKD_FN(140ce14f0);
    BSTAlignedScrapArrayAllocatorBase* out /* src: GUESS (low) */ = this;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    out->scrapHeap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (low)
    out->buffer = 0;
    out->allocSize = 0;
    return out;  // src: GUESS (low)
}

// sub_140ce1540  name: BSTAlignedScrapArrayAllocatorBase::Allocate  // src: FO4_PDB (BSTAlignedScrapArrayAllocatorBase::Allocate, Diaphora partial match (Local affinity, ratio 0.877), agrees with candidate rank 1)
// sub_140ce1540: allocate (max(4,count) * elemSize) from heap at *self, store ptr at +8 and count at +0x10; return ptr != 0.
bool BSTAlignedScrapArrayAllocatorBase::Allocate(unsigned char aucAlignment /* name src: FO4_PDB */, unsigned int aiMinNewSize /* name src: FO4_PDB */, int aiElemSize /* name src: FO4_PDB */) {
    SKD_FN(140ce1540);
    BSTAlignedScrapArrayAllocatorBase* self /* src: GUESS (medium) */ = this;
    unsigned int allocCount = 4;  // src: GUESS (medium) minimum of 4 elements
    ScrapHeap* heap = (ScrapHeap*)(self->scrapHeap);  // src: GUESS (high) heap pointer is first field of self
    if (aiMinNewSize > 4)
        allocCount = aiMinNewSize;
    Opaque_140ce1540_data* data = (Opaque_140ce1540_data*)heap->Allocate((uint64_t)(unsigned int)(allocCount * aiElemSize), aucAlignment);  // src: GUESS (medium)
    self->buffer = data;
    if (data)
        self->allocSize = allocCount;
    return data != 0;
}

// sub_140ce1590  name: BSTAlignedScrapArrayAllocatorBase::Reallocate  // src: FO4_PDB (?Reallocate@BSTAlignedScrapArrayAllocatorBase@@QEAA_NEIIIII@Z, matched within its source file (tools: small pool), confidence: medium: score 16.3, gap 16.0)
bool BSTAlignedScrapArrayAllocatorBase::Reallocate(unsigned char align /* src: GUESS (medium) */, unsigned minCount /* src: GUESS (medium) */, unsigned frontCount /* src: GUESS (medium) */, unsigned gapCount /* src: GUESS (low) */, unsigned backCount /* src: GUESS (medium) */, unsigned elemSize /* src: GUESS (medium) */) {
    SKD_FN(140ce1590);
    BSTAlignedScrapArrayAllocatorBase* self /* src: GUESS (medium) */ = this;
    unsigned doubledCapacity = 2 * self->allocSize;  // src: GUESS (medium)
    ScrapHeap* heap = (ScrapHeap*)self->scrapHeap;  // src: GUESS (high) (passed to ScrapHeap::Allocate)
    unsigned newCapacity = minCount;  // src: GUESS (medium)
    if (doubledCapacity > minCount)
        newCapacity = doubledCapacity;
    if (self->buffer) {
        char* newBuffer = (char*)heap->Allocate(elemSize * newCapacity, align);  // src: GUESS (medium)
        bool success = newBuffer != 0;  // src: GUESS (medium)
        if (newBuffer) {
            unsigned frontBytes = elemSize * frontCount;  // src: GUESS (medium)
            if (frontCount)
                crt_memmove_s_0c1d0(newBuffer, frontBytes, self->buffer, frontBytes);
            if (backCount)
                crt_memmove_s_0c1d0(&newBuffer[elemSize * (frontCount + gapCount)], elemSize * backCount, (const char*)self->buffer + frontBytes, elemSize * backCount);
            ScrapHeap_Deallocate((ScrapHeap*)self->scrapHeap, self->buffer);
            self->buffer = newBuffer;
            self->allocSize = newCapacity;
        }
        return success;  // src: GUESS (low)
    } else {
        unsigned minCapacity = 4;  // src: GUESS (medium)
        if (newCapacity > 4)
            minCapacity = newCapacity;
        char* newBuffer = (char*)heap->Allocate(elemSize * minCapacity, align);  // src: GUESS (medium)
        self->buffer = newBuffer;
        if (newBuffer)
            self->allocSize = minCapacity;
        return newBuffer != 0;
    }
}

// sub_140ce16a0  name: BSTAlignedScrapArrayAllocatorBase::Deallocate  // src: FO4_PDB (BSTAlignedScrapArrayAllocatorBase::Deallocate, exact hash of the masked bytes, unique on both sides)
// sub_140ce16a0: release (*a1, a1[8]) via sub_140cdfc60, then zero a1+8 (qword) and a1+0x10 (dword); returns 0.
long long BSTAlignedScrapArrayAllocatorBase::Deallocate() {
    SKD_FN(140ce16a0);
    BSTAlignedScrapArrayAllocatorBase* self /* src: GUESS (medium) */ = this;
    // Frees the buffer at self+8 back to the heap at *self, then clears the stored pointer and size.
    ((void (*)(ScrapHeap_140ce16a0* heap, void* p))ScrapHeap_Deallocate)((ScrapHeap_140ce16a0*)self->scrapHeap, (void*)self->buffer);
    self->buffer = 0;
    self->allocSize = 0;
    return 0;
}
