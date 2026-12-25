// name: CombatNavmeshSearch::WalkStraightLineWithTest  // src: GUESS (confidence: medium) (like sub_1411c37b0, but a function decides on each edge)
// Walks a straight line over the navmeshes as far as the given function lets it.
// stack note: the emulator check sees a difference 0x20 bytes behind the EdgeRef that the test function gets, which is only 0x10 long:
// another local. The only test function our code passes, sub_1411c13c0, reads just its third argument.
#include "nav_mesh_walk.h"

using IsEdgeAllowed = bool (*)(const void* edge, const navwalk::EdgeRef* other, const navwalk::EdgeExtra* extra);

extern "C" bool sub_1411c2850(const navwalk::Line* line, void* /*search*/, IsEdgeAllowed isAllowed, navwalk::Location* result) {
    return navwalk::Walk(*line, result, isAllowed);
}
