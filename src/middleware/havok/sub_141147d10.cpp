// name: hkgpMesh::removeTriangle  // src: FO4_PDB (hkgpMesh::removeTriangle, matching code)
// Takes a triangle out of the mesh: its neighbours lose it.
#include "havok_gp_mesh.h"

extern "C" void hkgpAbstractMeshDefinitions_List_release_57e20(void* triangles, havok::GpTriangle* triangle);  // 141157e20: gives the triangle back to its pool

extern "C" void sub_141147d10(havok::GpMesh* self, havok::GpTriangle* triangle) {
    for (uintptr_t& link : triangle->links) {
        if (havok::GpTriangle* neighbour = havok::TriangleOfLink(link))
            neighbour->links[havok::IndexOfLink(link)] = 0;
        link = 0;
    }
    hkgpAbstractMeshDefinitions_List_release_57e20(&self->triangleBlocks, triangle);
}
