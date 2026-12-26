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
    uint64_t stBlockSize;                    // 00  // src: FO4_PDB (confidence: high) NiFixedAllocator::m_stBlockSize (DoDeallocate divides the chunk offset by it)
    uint8_t numBlocks;                       // 08  // src: FO4_PDB (confidence: high) NiFixedAllocator::m_ucNumBlocks (a chunk is empty when its free count equals it)
    unsigned char _pad_9[0x7];
    void* chunks;                            // 10  // src: FO4_PDB (confidence: high) NiFixedAllocator::m_pkChunks (base of the chunk array in DoDeallocate)
    uint64_t stNumChunks;                    // 18  // src: FO4_PDB (confidence: high) NiFixedAllocator::m_stNumChunks (chunk count used to find the last chunk)
    uint64_t stMaxNumChunks;                 // 20  // src: FO4_PDB (confidence: high) NiFixedAllocator::m_stMaxNumChunks (constructor clears it between the count and the chunk pointers, as in Fallout 4)
    void* allocChunk;                        // 28  // src: FO4_PDB (confidence: high) NiFixedAllocator::m_pkAllocChunk (chunk pointer set by DoDeallocate in the same order)
    void* deallocChunk;                      // 30  // src: FO4_PDB (confidence: high) NiFixedAllocator::m_pkDeallocChunk (chunk that receives the freed block)
    void* emptyChunk;                        // 38  // src: FO4_PDB (confidence: high) NiFixedAllocator::m_pkEmptyChunk (holds the fully free chunk)
    unsigned char _pad_40[0x40];
    unsigned char criticalSection[0x8];      // 80  // src: FO4_PDB (confidence: high) NiFixedAllocator::m_kCriticalSection (critical section the constructor initialises)
};
static_assert(offsetof(NiFixedAllocator, criticalSection) == 0x80, "NiFixedAllocator layout");
