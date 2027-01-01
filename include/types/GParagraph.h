// GParagraph -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscaleform/GParagraph.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct GParagraph {
    SKD_METHOD void* Construct_140e3b590(void* ctx__p); // sub_140e3b590
    SKD_METHOD void Clear();                            // sub_140e3ce20
    SKD_METHOD void* GetIterator(void* iterator__p);    // sub_140e405b0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint64_t unk00;                          // 00
    uint64_t length;                         // 08  // src: GUESS (confidence: low) (the name its methods used for it)
    uint64_t unk10;                          // 10
    uint64_t unk18;                          // 18
    uint64_t unk20;                          // 20
    uint64_t unk28;                          // 28
    uint64_t unk30;                          // 30
    uint64_t startIndex;                     // 38  // src: GUESS (confidence: medium) (added to a run's index to get its position in the text)
    uint32_t uniqueID;                       // 40  // src: GUESS (confidence: medium) (assigned from an incrementing counter in the constructor context)
    uint16_t modCount;                       // 44  // src: GUESS (confidence: low) (the name its methods used for it)
};
static_assert(offsetof(GParagraph, modCount) == 0x44, "GParagraph layout");
