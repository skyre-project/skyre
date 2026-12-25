// name: hkgpAbstractMeshDefinitions::Edge::nextMaster_1411008f0  // src: GUESS (confidence: medium) (the loops over a hull's edges; sub_141157980 is the same for hkgpMesh)
// Goes on to the next edge that stands for itself and the one on its other side; the triangle is null after the last one.
#include "havok_hull_edges.h"

extern "C" void sub_1411008f0(havok::HullEdge* edge) {
    if (!edge->triangle)
        return;
    do {
        edge->index = havok::NextOfThree(edge->index);
        if (edge->index == 0)
            edge->triangle = edge->triangle->next;
    } while (edge->triangle && !havok::IsMaster(*edge));
}
