// BSTAlignedHeapArrayAllocatorBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTAlignedHeapArrayAllocatorBase.h
#include "types/BSTAlignedHeapArrayAllocatorBase.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "types/_nested.h"
#include "global_names.h"  // global names
// Opaque_140ce1250_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce1250_buffer;
namespace {
}
struct MemoryManager;
namespace {
}
extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);
struct Opaque_140ce1470_ptr;

// sub_140ce1250  name: BSTAlignedHeapArrayAllocatorBase::Allocate  // src: FO4_PDB (BSTAlignedHeapArrayAllocatorBase::Allocate, tufill sim 0.85)
bool BSTAlignedHeapArrayAllocatorBase::Allocate(unsigned char alignment /* src: GUESS (low) */, unsigned int requested /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */) {
    SKD_FN(140ce1250);
    BSTAlignedHeapArrayAllocatorBase* out /* src: GUESS (medium) */ = this;
    unsigned int count = 4;  // src: GUESS (medium) minimum element count is 4
    if (requested > 4)
        count = requested;
    Opaque_140ce1250_buffer* buffer = (Opaque_140ce1250_buffer*)MemoryManager::Instance().Allocate((unsigned long long)(unsigned int)(elemSize * (int)count), alignment, true);  // src: GUESS (medium)
    out->buffer = buffer;
    if (buffer)
        out->allocSize = count;
    return buffer != 0;
}

// sub_140ce12e0  name: BSTAlignedHeapArrayAllocatorBase::Reallocate  // src: FO4_PDB (BSTAlignedHeapArrayAllocatorBase::Reallocate, callgraph sim 0.87)
// sub_140ce12e0: grow/realloc a {ptr,cap} buffer via MemoryManager; copy old data around inserted gap; free old block.
bool BSTAlignedHeapArrayAllocatorBase::Reallocate(unsigned char align /* src: GUESS (medium) */, unsigned int minCount /* src: GUESS (medium) */, int prefixCount /* src: GUESS (medium) */, int gapCount /* src: GUESS (medium) */, int suffixCount /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */) {
    SKD_FN(140ce12e0);
    BSTAlignedHeapArrayAllocatorBase* buf /* src: GUESS (medium) */ = this;
    unsigned int newCap = minCount;  // src: GUESS (medium)
    if (buf->allocSize * 2 > minCount)
        newCap = buf->allocSize * 2;
    if (buf->buffer == 0) {
        unsigned int minCap = 4;  // src: GUESS (medium)
        if (newCap > minCap)
            minCap = newCap;
        void* newPtr = MemoryManager::Instance().Allocate((unsigned long long)(unsigned int)(elemSize * minCap), align, 1);  // src: GUESS (medium)
        buf->buffer = newPtr;
        if (newPtr)
            buf->allocSize = minCap;
        return newPtr != 0;
    } else {
        char* newBuf = (char*)MemoryManager::Instance().Allocate((unsigned long long)(unsigned int)(elemSize * newCap), align, 1);  // src: GUESS (medium)
        char* newData = newBuf;  // src: GUESS (medium)
        bool ok = newBuf != 0;  // src: GUESS (medium)
        if (newBuf) {
            unsigned int prefixBytes = prefixCount * elemSize;  // src: GUESS (medium)
            if (prefixCount)
                crt_memmove_s_0c1d0(newBuf, prefixBytes, buf->buffer, prefixBytes);
            if (suffixCount)
                crt_memmove_s_0c1d0(newData + (unsigned int)(elemSize * (prefixCount + gapCount)),
                                    (unsigned int)(elemSize * suffixCount),
                                    (const char*)(buf->buffer) + prefixBytes,
                                    (unsigned int)(elemSize * suffixCount));
            void* oldPtr = buf->buffer;  // src: GUESS (medium)
            if (oldPtr) {
                MemoryManager::Instance().Deallocate(oldPtr, 1);
            }
            buf->buffer = newData;
            buf->allocSize = newCap;
        }
        return ok;  // src: GUESS (low)
    }
}

// sub_140ce1470  name: BSTAlignedHeapArrayAllocatorBase::Deallocate  // src: FO4_PDB (BSTAlignedHeapArrayAllocatorBase::Deallocate, Diaphora partial match (Local affinity, ratio 0.835), agrees with candidate rank 1)
// sub_140ce1470 -- release a {void* ptr; int size;} buffer through the MemoryManager singleton
// (lazy init guard dword_14369ac98 != 2), then zero ptr and size.
int BSTAlignedHeapArrayAllocatorBase::Deallocate() {
    SKD_FN(140ce1470);
    clib::BSTArray<void>* buf /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
    Opaque_140ce1470_ptr* ptr = (Opaque_140ce1470_ptr*)(buf->data);  // src: GUESS (medium)
    if (ptr) {
        MemoryManager::Instance().Deallocate(ptr, true);
        buf->data = 0;
        buf->capacity = 0;
        return 0;
    }
    buf->data = 0;
    buf->capacity = 0;
    return 0;
}
