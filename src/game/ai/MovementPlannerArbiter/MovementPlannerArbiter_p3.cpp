// MovementPlannerArbiter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementPlannerArbiter.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with MovementPlannerArbiter.cpp.
#include "types/MovementPlannerArbiter.h"
#include "types/PathingStreamSaveGame.h"
#include <stdint.h>
#pragma optimize("t", on)

// sub_141224be0  name: MovementPlannerArbiter::Init  // src: FO4_PDB (order: between 141224ac0 and 141224bf0; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 8, here 8)
void MovementPlannerArbiter::Init() {
    SKD_FN(141224be0);
    this->stateTimeSinceLastUnblockedTranslation = 0.0f;
}

// sub_141225060  name: MovementPlannerArbiter::SaveGame  // src: FO4_PDB (MovementPlannerArbiter::SaveGame, grow rv6 G2)
// sub_141225060: forwards byte at +0x24 of this to a2->vfunc_0x50(a2, val)
int64_t MovementPlannerArbiter::SaveGame_141225060(PathingStreamSaveGame* pathingStreamSaveGame) {
    SKD_FN(141225060);
    return ((int64_t (*)(void*, uint32_t))(*(PathingStreamSaveGame_vtbl**)(pathingStreamSaveGame))->DoWrite_A)(
        pathingStreamSaveGame, this->stateArbitrateResults);
}
