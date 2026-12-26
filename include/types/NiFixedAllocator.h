// NiFixedAllocator -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/netimmerse/NiSystem/NiFixedAllocator.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiFixedAllocator {
    SKD_METHOD long long DoDeallocate(void* p__p);      // sub_140eb0570
    SKD_METHOD void* Construct_140eb06b0();             // sub_140eb06b0
    SKD_METHOD void* Allocate();                        // sub_140eb07d0
    SKD_METHOD void* Push_Back(void* src__p);           // sub_140eb04b0
    SKD_METHOD void Reserve(size_t n);                  // sub_140eb0530

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint64_t blockSize;                      // 00  // src: GUESS (confidence: high) (divides a freed pointer's offset in the chunk to give the block index)
    uint8_t blocksPerChunk;                  // 08  // src: GUESS (confidence: medium) (a chunk's free block count equal to this means the chunk is empty)
    unsigned char _pad_9[0x7];
    void* chunks;                            // 10  // src: GUESS (confidence: medium) (base of the array of 16-byte chunk records)
    uint64_t chunkCount;                     // 18  // src: GUESS (confidence: high) (used to find the last chunk record and decremented when one is released)
    uint64_t unk20;                          // 20
    void* allocChunk;                        // 28  // src: GUESS (confidence: medium) (reset to a valid chunk record after the chunk array is reordered)
    void* deallocChunk;                      // 30  // src: GUESS (confidence: medium) (chunk record that receives the freed block and is tested for being fully free)
    void* emptyChunk;                        // 38  // src: GUESS (confidence: medium) (keeps the fully free chunk; an older one is released when a second becomes free)
    unsigned char _pad_40[0x40];
    unsigned char allocatorLock[0x8];        // 80  // src: GUESS (confidence: high) (InitializeCriticalSection is run on it)
};
static_assert(offsetof(NiFixedAllocator, allocatorLock) == 0x80, "NiFixedAllocator layout");
