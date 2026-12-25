// CombatCoverEdge -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatCoverEdge.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatCoverEdge {
    SKD_METHOD bool CheckCover(void* probe__p, long long pos /* src: GUESS (low) */); // sub_140813280
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* buffer /* src: GUESS (medium) */); // sub_1408134c0
};
