// GParagraph__CharactersIterator -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscaleform/GParagraph__CharactersIterator.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct GParagraph__CharactersIterator {
    SKD_METHOD long long* CharactersIterator(void* owner__p, long long n /* src: GUESS (medium) */); // sub_140e3af10
    SKD_METHOD uint16_t* GetRemainingTextPtr(unsigned long long* outRemaining); // sub_140e41390

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int64_t unk00;                           // 00
    int64_t unk08;                           // 08
    uint16_t unk10;                          // 10
    unsigned char _pad_12[0x6];
    int64_t unk18;                           // 18
    int64_t unk20;                           // 20
    int64_t unk28;                           // 28
    int64_t unk30;                           // 30
    int64_t unk38;                           // 38
};
static_assert(offsetof(GParagraph__CharactersIterator, unk38) == 0x38, "GParagraph__CharactersIterator layout");
