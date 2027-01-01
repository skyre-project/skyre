// CastPermanentMagicFunctor -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/game/magic/CastPermanentMagicFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct MagicItem;  // classhdr: method type
struct CastPermanentMagicFunctor {
    SKD_METHOD bool ShouldCast(MagicItem* apItemToCast /* name src: FO4_PDB */); // sub_1405cffa0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x10];
    unsigned char primaryByte;                // 10  src: GUESS (low)
    unsigned char altByte;                    // 11  src: GUESS (low)
};
static_assert(offsetof(CastPermanentMagicFunctor, altByte) == 0x11, "CastPermanentMagicFunctor layout");
