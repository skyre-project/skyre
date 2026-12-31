// name: bhkRagdollController::HasNonSimulatedConstraintNode  // src: GUESS (confidence: low) (iterates 0xd0-byte records at +0x2d0, bounds-checks node indices 12-14 against the node array at +0x)
// sub_1410717d0: scans 0xd0-byte records; returns true if any referenced node (idx 12/13/14) lacks flag bit 1 at +0xf4.
#include "types/bhkRagdollController.h"
#include "types/NiAVObject.h"
#include "types/hkaFootPlacementIkSolver.h"

namespace {
__forceinline const NiAVObject* GetNode(const bhkRagdollController* self, unsigned bone) {
    return bone < self->boneNodes.size ? self->boneNodes.items[bone] : nullptr;
}
__forceinline bool IsNotUpdated(const NiAVObject* node) { return node && !(node->flags >> 1 & 1); }  // src: GUESS (low)
}

extern "C" bool sub_1410717d0(bhkRagdollController* self /* src: GUESS (high) */) {
    bool found = false;  // src: GUESS (medium)
    for (int i = 0; i < self->footIkLegs.size && !found; ++i) {
        const hkaFootPlacementIkSolver* solver = self->footIkLegs.items[i].solver;  // src: GUESS (high)
        const NiAVObject* ankle = GetNode(self, solver->setup.ankleIndex);
        const NiAVObject* knee = GetNode(self, solver->setup.kneeIndex);
        const NiAVObject* hip = GetNode(self, solver->setup.hipIndex);
        found = IsNotUpdated(ankle) || IsNotUpdated(knee) || IsNotUpdated(hip);
    }
    return found;
}
