// SoundMessageStack -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/misc/SoundMessageStack.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct SoundMessageStack {
    SKD_METHOD void Push(void* pending__p);             // sub_140cd50a0
    SKD_METHOD void* Pop();                             // sub_140cd5130
    SKD_METHOD long long DrainPendingNodes();           // sub_140cd5210

    // members: what the code uses; offsets from the original's code, the end of the class is not known
    uint32_t unk00;                           // 00  std::uint32_t
    uint8_t canAllocate;                      // 04  std::uint8_t  // src: GUESS (confidence: medium) (when clear an empty stack does not make new nodes)
    unsigned char _pad_5[0x3];
    void* top;                                // 08  // src: FO4_PDB (confidence: high) SoundMessageStack::pTop (old: unk08)
    uint32_t tickCount;                       // 10  std::uint32_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_14[0x4];
};
static_assert(offsetof(SoundMessageStack, unk00) == 0x00, "SoundMessageStack layout");
static_assert(offsetof(SoundMessageStack, canAllocate) == 0x04, "SoundMessageStack layout");
static_assert(offsetof(SoundMessageStack, top) == 0x08, "SoundMessageStack layout");
static_assert(offsetof(SoundMessageStack, tickCount) == 0x10, "SoundMessageStack layout");
