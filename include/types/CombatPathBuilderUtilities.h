// CombatPathBuilderUtilities -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatPathBuilderUtilities.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatPathBuilderUtilities {
    SKD_METHOD unsigned char SmoothPath(char* searchCtx__p /* src: GUESS (medium) */, void* list__p__p, char* extra /* src: GUESS (low) */); // sub_1408e2460
};
