// name: hkpGskfAgent::removePoint  // src: LE_MAP (matching code,  vtable slot 0xb of hkpPredGskfAgent +1 more)
// sub_140cc3660: the contact manager gives up a contact point: the agent takes it out of its manifold.
#include "havok_gsk.h"
#include "types/hkpGskfAgent.h"

extern "C" void hkpGskManifold_removePoint(havok::GskManifold* manifold, int index);  // 140c9a2a0: removes a contact point

extern "C" void sub_140cc3660(hkpGskfAgent* self /* src: GUESS (high) */, unsigned short id /* src: GUESS (high) */) {
    havok::GskManifold* manifold = (havok::GskManifold*)&self->manifold;
    for (int i = 0; i < manifold->numContactPoints; ++i) {
        if (manifold->contactPoints[i].id == id) {
            hkpGskManifold_removePoint(manifold, i);
            return;
        }
    }
}
