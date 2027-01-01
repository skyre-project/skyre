// BGSImpactManager__SoundHandlePool -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/engine/bsaudio/BGSImpactManager__SoundHandlePool.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSoundDescriptorForm;  // classhdr: method type
struct NiNode;  // classhdr: method type
struct BGSImpactManager__SoundHandlePool {
    SKD_METHOD bool PlayInstance(BGSSoundDescriptorForm* effectRef /* src: GUESS (medium) */, float* pos /* src: GUESS (medium) */, NiNode* target /* src: GUESS (low) */); // sub_140641920

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* nodes;                              // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int nodeCount;                   // 10  src: GUESS (medium)
};
static_assert(offsetof(BGSImpactManager__SoundHandlePool, nodeCount) == 0x10, "BGSImpactManager__SoundHandlePool layout");
