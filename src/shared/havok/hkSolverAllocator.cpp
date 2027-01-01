// hkSolverAllocator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkSolverAllocator.h
#include "types/hkSolverAllocator.h"
#include <windows.h>
// sub_1410e0930: allocator bufFree forwarder -- frees (a2, a3) through vfunc +0x20 with the size rounded up to 128.
// Opaque_1410e0930_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410e0930_buffer;
// sub_1410e0b90: true when a2 bytes still fit in the region (limit +0x10 minus used +0x8).
namespace {
// Struct_1410e0b90_region: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410e0b90_region {
    unsigned char _pad_0[0x8];
    int bufferStart;  // 08  src: GUESS (low) (field of hkSolverAllocator)
    unsigned char _pad_C[0x4];
    int bufferEnd;  // 10  src: GUESS (low) (field of hkSolverAllocator)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1410e0b90_region) == 0x18, "Struct_1410e0b90_region layout");
}

// sub_1410e0820  name: hkSolverAllocator::setBuffer  // src: FO4_PDB (hkSolverAllocator::setBuffer, obj order: same position between paired neighbours, sim 0.80)
// Sets up buffer cursor fields at this+0x8..0x40 under the CS at this+0x440 (tail-calls LeaveCriticalSection).
void hkSolverAllocator::setBuffer(char* buffer /* src: GUESS (medium) */, int size /* src: GUESS (medium) */) {
    SKD_FN(1410e0820);
    EnterCriticalSection((LPCRITICAL_SECTION)&this->criticalSection);
    this->freeElems.capacityAndFlags = 0x80000040u;
    this->freeElems.size = 0;
    this->freeElems.data = &this->elemsBuf;
    this->numAllocatedBlocks = 0;
    if (!buffer)
        size = 0;
    this->bufferStart = (char*)buffer;
    this->currentEnd = (char*)buffer;
    this->bufferEnd = (char*)buffer + (long long)size;
    LeaveCriticalSection((LPCRITICAL_SECTION)&this->criticalSection);
}

// sub_1410e0930  name: hkSolverAllocator::blockFree  // src: LE_MAP (?blockFree@hkSolverAllocator@@UAEXPAXH@Z, matched by vtable slot 0x2 of hkSolverAllocator)
// sub_1410e0930: allocator bufFree forwarder -- frees (a2, a3) through vfunc +0x20 with the size rounded up to 128.
void hkSolverAllocator::blockFree_1410e0930(void* buffer__p, int size /* src: GUESS (medium) */) {
    SKD_FN(1410e0930);
    void** allocator /* src: GUESS (medium) */ = (void**)this;
    Opaque_1410e0930_buffer* buffer /* src: GUESS (medium) */ = (Opaque_1410e0930_buffer*)buffer__p;
    // Size is rounded up to a 128-byte multiple before the free call.
    if (buffer && size)
        ((void (*)(void**, void*, int))(((void**)*allocator))[4])(allocator, buffer, (size + 0x7f) & ~0x7f);
}

// sub_1410e0b90  name: hkSolverAllocator::canAllocSingleBlock  // src: FO4_PDB (order: between 1410e0960 and 1410e0bb0; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 15, here 15)
// sub_1410e0b90: true when a2 bytes still fit in the region (limit +0x10 minus used +0x8).
bool hkSolverAllocator::canAllocSingleBlock(int size /* src: GUESS (medium) */) {
    SKD_FN(1410e0b90);
    Struct_1410e0b90_region* region /* src: GUESS (medium) */ = (Struct_1410e0b90_region*)this;
    return size <= region->bufferEnd - region->bufferStart;
}
