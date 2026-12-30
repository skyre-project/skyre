// name: CombatNavmeshSearchT<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>::IsGoalNode  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of AStarSearch<BSFastNavmeshTriLocation,BSFastNavmeshEdgeHandle,3>; the LE vtable of the class has the same number of slots and this function there; 17 of 17 other sourced functions in this slot have the name)
// sub_1408d2f70: forwards (a2 + 8) and *(a1 + 0x1E8) to sub_140814fc0
#include "types/CombatNavmeshSearchCandidate.h"
#include <stdint.h>
struct CombatCoverSearch;

namespace {
// Struct_1408d2f70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d2f70_self {
    unsigned char _pad_0[0x1E8];
    long long coverSearch;  // 1E8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d2f70_self) == 0x1F0, "Struct_1408d2f70_self layout");
}

extern "C" bool sub_140814fc0(void* a1, CombatCoverSearch* a2);

extern "C" bool sub_1408d2f70(Struct_1408d2f70_self* self /* src: GUESS (medium) */, CombatNavmeshSearchCandidate* request /* src: GUESS (low) */) {
    // Forwards to sub_140814fc0 (IsEntryFlagMaskMatch per known names): request sub-object at +8 and the 64-bit value at self+0x1E8.
    return sub_140814fc0(&request->target, (CombatCoverSearch*)self->coverSearch);
}
