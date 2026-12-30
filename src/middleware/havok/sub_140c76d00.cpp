// name: hkPooledAllocator::blockAlloc  // src: HAVOK_SDK (vtable slot 0x1 of hkPooledAllocator, declared by hkMemoryAllocator: void* blockAlloc(std::int32_t numBytes))
// locals: src: GUESS (confidence: medium) (named from their use)
// Arena memory allocator with block list and large-block table (sub_140c76d00)
#include "types/hkPooledAllocator.h"
#include <stdint.h>

namespace {
struct ArrData {
    uint64_t* data;
    int size;
    int cap;
};
}

extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" unsigned int hkMapBase_insert_78610(char* self, long long allocator, unsigned long long key, int val);  // 140c78610

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint64_t sub_140c76d00(hkPooledAllocator* self, int numBytes) {
    int alignedSize = (numBytes + 3) & ~3;
    int roundedSize = alignedSize;
    if (alignedSize < 16) {
        unsigned int d = alignedSize - 1;
        d |= d >> 16;
        d |= d >> 8;
        d |= d >> 4;
        d |= d >> 2;
        alignedSize = (d | (d >> 1)) + 1;
        roundedSize = alignedSize;
    }

    int currentAddress = *(int*)&self->curPtr;
    int alignment = 16;
    int curBytesLeft = self->curBytesLeft;
    if (alignedSize < 16)
        alignment = alignedSize;

    self->statsUsed += alignedSize;
    int alignPadding = ((currentAddress - 1 + alignment) & ~(alignment - 1)) - currentAddress;

    int statsUsed = self->statsUsed;
    if (self->statsPeak > statsUsed)
        statsUsed = self->statsPeak;
    self->statsPeak = statsUsed;

    if (curBytesLeft >= alignPadding + alignedSize) {
        uint64_t res = (uint64_t)self->curPtr + alignPadding;
        self->curBytesLeft = curBytesLeft - alignPadding - alignedSize;
        *(uint64_t*)&self->curPtr = res + alignedSize;
        return res;
    }

    if (alignedSize <= self->blockSize) {
        hkMemoryAllocator* alloc = self->block;
        uint64_t result = (uint64_t)alloc->bufAlloc(&self->blockSize);
        self->statsAllocated += self->blockSize;

        ArrData* arr = (ArrData*)&self->blockAllocs;
        if (arr->size == (arr->cap & 0x3FFFFFFF))
            hkArrayUtil_reserveMore((void***)self->internal, arr, 8);
        arr->data[arr->size++] = result;

        intptr_t copy = roundedSize;
        int remainingBytes = self->blockSize - (int)copy;
        if (remainingBytes > self->curBytesLeft) {
            self->curBytesLeft = remainingBytes;
            *(uint64_t*)&self->curPtr = result + copy;
        }
        return result;
    } else {
        hkMemoryAllocator* alloc = self->large;
        uint64_t result = (uint64_t)alloc->bufAlloc(&roundedSize);
        self->statsAllocated += roundedSize;
        hkMapBase_insert_78610((char*)&self->largeAllocs, (long long)self->internal, result, roundedSize);
        return result;
    }
}
