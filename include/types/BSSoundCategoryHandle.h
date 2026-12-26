// BSSoundCategoryHandle -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/BSSoundCategoryHandle.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSSoundCategoryHandle {
    SKD_METHOD void Pause(unsigned short value /* src: GUESS (low) */); // sub_140cd48f0
    SKD_METHOD void UnPause(unsigned short id /* src: GUESS (low) */); // sub_140cd4940
    SKD_METHOD void SetFrequency(float frequency);      // sub_140cd4b00

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* category;                          // 00  // src: FO4_PDB (confidence: high) BSSoundCategoryHandle::pCategory (the only member of the handle: the sound category pointer)
};
static_assert(offsetof(BSSoundCategoryHandle, category) == 0x0, "BSSoundCategoryHandle layout");
