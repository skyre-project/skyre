// CastPermanentMagicFunctor -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/magic/CastPermanentMagicFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct MagicItem;  // classhdr: method type
struct CastPermanentMagicFunctor {
    SKD_METHOD bool ShouldCast(MagicItem* apItemToCast /* name src: FO4_PDB */); // sub_1405cffa0
};
