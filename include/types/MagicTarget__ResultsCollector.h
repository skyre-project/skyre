// MagicTarget__ResultsCollector -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/magic/MagicTarget__ResultsCollector.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct MagicItem;
struct MagicTarget__ResultsCollector {
    SKD_METHOD void ReportResults();                    // sub_1405d1ae0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int64_t target;                          // 00  // src: FO4_PDB (confidence: medium) (MagicTarget::ResultsCollector::pTarget)
    int64_t caster;                          // 08  // src: FO4_PDB (confidence: medium) (MagicTarget::ResultsCollector::pCaster)
    MagicItem* spell;                        // 10  // src: FO4_PDB (confidence: medium) (MagicTarget::ResultsCollector::pSpell)  // type src: FO4_PDB
    int64_t immunities;                      // 18  // src: FO4_PDB (confidence: medium) (MagicTarget::ResultsCollector::usImmunities)
};
static_assert(offsetof(MagicTarget__ResultsCollector, immunities) == 0x18, "MagicTarget__ResultsCollector layout");
