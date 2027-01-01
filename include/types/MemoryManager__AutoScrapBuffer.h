// MemoryManager__AutoScrapBuffer -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bscore/MemoryManager__AutoScrapBuffer.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct MemoryManager__AutoScrapBuffer {
    SKD_METHOD unsigned long long* AutoScrapBuffer(size_t auiSize /* name src: FO4_PDB */, unsigned long long auiAlignment /* name src: FO4_PDB */); // sub_140cddf40
    __declspec(noinline) void Destruct_140cddfd0();               // sub_140cddfd0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* ptr;                               // 00  // src: FO4_PDB (confidence: medium) (MemoryManager::AutoScrapBuffer::pPtr)
};
static_assert(offsetof(MemoryManager__AutoScrapBuffer, ptr) == 0x0, "MemoryManager__AutoScrapBuffer layout");
