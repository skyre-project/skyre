// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
// Part 22: methods whose helper headers / declarations cannot share a translation unit with Actor.cpp.
#include "types/PlayerCharacter.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "mem_tag_ref20_spin_guards.h"
#include "global_names.h"  // global names
extern "C" float DAT_14207ba40;
extern "C" const float DAT_1418215d4;
extern "C" PlayerCharacter* DAT_143230778;

// sub_140675c30  name: Actor::OutsideSkyCellRange  // src: LE_MAP (?OutsideSkyCellRange@Actor@@QBE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140675c30 -- "is far enough" test: threshold = (DAT_14207ba40 * scale)^2; resolves a ref via
// sub_1406d33d0 and, unless it is the cached singleton DAT_143230778, compares the distance
// returned by sub_1402f41e0(singleton, a, 0, 1) against the threshold.
bool Actor::OutsideSkyCellRange() {
    SKD_FN(140675c30);
    float thresholdSq = fSkyCellRefProcessDistanceMult * CELL_WIDTH_FLOAT;  // scaled threshold; src: GUESS (medium)
    thresholdSq *= thresholdSq;
    PlayerCharacter* cached = g_pPlayer;  // cached singleton ref; src: GUESS (medium)
    bool isCachedRef;  // src: GUESS (medium)
    {
        Ref20 handle;  // src: GUESS (medium)
        handle.p = 0;
        isCachedRef = this->GetMountedBy(&handle.p) && handle.p == (char*)cached;
    }
    if (!isCachedRef) {
        if (g_pPlayer->GetDistanceSqFromReference(this, 0, true) > thresholdSq) return true;  // src: GUESS (low)
    }
    return false;
}
