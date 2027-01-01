// BGSSaveLoadScrapBuffer -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSSaveLoadScrapBuffer.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveLoadScrapBuffer {
    __declspec(noinline) unsigned long long* AllocateBuffer(unsigned int allocSize /* src: GUESS (low) */); // sub_140638080

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* buffer;                            // 00  // src: FO4_PDB (confidence: medium) (BGSSaveLoadScrapBuffer::pBuffer)
    void* scrapHeap;                         // 08  // src: FO4_PDB (confidence: high) BGSSaveLoadScrapBuffer::pScrapHeap (gets the thread scrap heap before allocating in AllocateBuffer in both games)
    uint32_t size;                           // 10  // src: FO4_PDB (confidence: medium) (BGSSaveLoadScrapBuffer::uiSize)
};
static_assert(offsetof(BGSSaveLoadScrapBuffer, size) == 0x10, "BGSSaveLoadScrapBuffer layout");
