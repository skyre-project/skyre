// name: hkgpAbstractMesh<hkgpMeshBase>::EdgeIterator::next  // src: FO4_PDB (hkgpAbstractMesh<hkgpMeshBase>, matching code, ; nextMaster of an edge)
// Goes on to the next edge of the mesh that stands for the two triangles at it.
#include "havok_gp_mesh.h"

extern "C" void sub_141157980(havok::GpEdge* edge) {
    if (!edge->triangle)
        return;
    do {
        edge->index = (unsigned)havok::NextCorner((int)edge->index);
        if (edge->index == 0)
            edge->triangle = edge->triangle->next;
    } while (edge->triangle && !havok::IsMaster(*edge));
}
