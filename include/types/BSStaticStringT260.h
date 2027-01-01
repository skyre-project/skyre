// BSStaticStringT260 -- BSStaticStringT<260>: a path that is built in a buffer of its own.
// src: FO4_PDB (confidence: high) (BSStaticStringT<260>, size 0x118; the LE map has it as BSStringT<char, 260, FixedLengthMemoryManagementPol> in the signatures)
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSStaticStringT260 {
    unsigned char _pad_0[0x108];
    void* text;                               // 108  // src: FO4_PDB (confidence: high) BSStringT::pText
    uint16_t length;                          // 110  // src: FO4_PDB (confidence: high) BSStringT::usLength
    uint16_t maxLength;                       // 112  // src: FO4_PDB (confidence: high) BSStringT::usMaxLength
    unsigned char _pad_114[0x4];
};

static_assert(sizeof(BSStaticStringT260) == 0x118, "BSStaticStringT260 layout");
static_assert(offsetof(BSStaticStringT260, text) == 0x108, "BSStaticStringT260 layout");
static_assert(offsetof(BSStaticStringT260, length) == 0x110, "BSStaticStringT260 layout");
static_assert(offsetof(BSStaticStringT260, maxLength) == 0x112, "BSStaticStringT260 layout");
