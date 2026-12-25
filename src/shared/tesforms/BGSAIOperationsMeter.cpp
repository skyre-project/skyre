// BGSAIOperationsMeter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSAIOperationsMeter.h
#include "types/BGSAIOperationsMeter.h"
#include "global_names.h"  // global names
#include <windows.h>
extern "C" unsigned DAT_1420b0eb0;
struct PlayerCharacter;
extern "C" bool PlayerCharacter_IsSleepingorResting(PlayerCharacter* a);
extern "C" PlayerCharacter* DAT_143230778;

// sub_140447890  name: BGSAIOperationsMeter::NewFrame  // src: FO4_PDB (BGSAIOperationsMeter::NewFrame, exact hash of the masked bytes, unique on both sides)
long long BGSAIOperationsMeter::NewFrame() {
    SKD_FN(140447890);
    unsigned* state /* src: GUESS (low) */ = (unsigned*)this;
    unsigned peak = state[1];  // src: GUESS (medium)
    if (state[6] > peak)
        peak = state[6];
    bool wasEmpty = state[3] == 0;  // src: GUESS (medium)
    state[6] = peak;
    if (wasEmpty)
        state[2] = iPathRequestsAllowedPerFrame_Pathfinding;
    else
        ++state[2];
    state[1] = 0;
    state[3] = 0;
    state[7] = 0;
    state[9] = 0;
    state[11] = 0;
    return 0;
}

// sub_1404478e0  name: BGSAIOperationsMeter::CheckPermissionForPathing  // src: FO4_PDB (BGSAIOperationsMeter::CheckPermissionForPathing, exact hash of the masked bytes, unique on both sides)
// sub_1404478e0: if (a[1] < a[2]) return 1; if (sub_140741350(g)) return 1; a[3]++; a[5]++; return 0.
char BGSAIOperationsMeter::CheckPermissionForPathing() {
    SKD_FN(1404478e0);
    unsigned int* counts /* src: GUESS (low) */ = (unsigned int*)this;
    // Budget exhausted when counts[1] has reached counts[2].
    if (counts[1] < counts[2])
        return 1;
    // Global gate; a nonzero result blocks further execution.
    bool blocked = PlayerCharacter_IsSleepingorResting(g_pPlayer);  // src: GUESS (low)
    if (blocked)
        return 1;
    // Record one more allowed pass in both counters.
    ++counts[3];
    ++counts[5];
    return blocked;  // src: GUESS (low)
}

// sub_140447960  name: BGSAIOperationsMeter::CheckPermissionForEnumRefs  // src: LE_MAP (?CheckPermissionForEnumRefs@BGSAIOperationsMeter@@QAE_NXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
bool BGSAIOperationsMeter::CheckPermissionForEnumRefs() {
    SKD_FN(140447960);
    unsigned* state /* src: GUESS (low) */ = (unsigned*)this;
    unsigned current = state[7];  // src: GUESS (medium)
    bool inRange = current < state[8];  // src: GUESS (medium)
    if (current >= state[8]) {
        ++state[9];
        ++state[10];
    }
    return inRange;  // src: GUESS (low)
}

// sub_140447930  name: BGSAIOperationsMeter::CheckAndLogPermissionForPathing  // src: FO4_PDB (order: between 1404478e0 and 140447960; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 26, here 28)
bool BGSAIOperationsMeter::CheckAndLogPermissionForPathing() {
    SKD_FN(140447930);
    unsigned* cursor /* src: GUESS (low) */ = (unsigned*)this;
    unsigned index = cursor[1];  // src: GUESS (low)
    bool inRange = index < cursor[2];  // src: GUESS (low)
    if (inRange) {
        cursor[1] = index + 1;
        return inRange;  // src: GUESS (low)
    }
    // Past the end: bump the two counters at [3] and [5].
    ++cursor[3];
    ++cursor[5];
    return inRange;  // src: GUESS (low)
}
