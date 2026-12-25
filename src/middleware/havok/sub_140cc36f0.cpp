// name: hkpGskfAgent::createZombie  // src: LE_MAP (matching code,  vtable slot 0xd of hkpPredGskfAgent +1 more)
// sub_140cc36f0: a contact point becomes a zombie: it stays in the manifold but has no vertices any more.
#include "havok_gsk.h"
#include "types/hkpGskfAgent.h"

extern "C" void sub_140cc36f0(hkpGskfAgent* self /* src: GUESS (high) */, unsigned short id /* src: GUESS (high) */) {
    havok::GskManifold* manifold = (havok::GskManifold*)&self->manifold;
    for (int i = 0; i < manifold->numContactPoints; ++i) {
        if (manifold->contactPoints[i].id == id) {
            manifold->contactPoints[i].dimA = 0;
            manifold->contactPoints[i].dimB = 0;
            return;
        }
    }
}
