// NiOBBNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiOBBNode.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiOBBNode.cpp.
#include "types/NiOBBNode.h"
#include "ni_obb.h"
using namespace ni_math;
extern "C" float (*NiOBBNode_ComputeCovarianceAndMean(obb::Node* self, float (*matrix)[3], const unsigned short (*triangles)[3], const Point3* vertices, const float* areas,
                                                      const Point3* centroids, int first, int last, const int* order))[3];
extern "C" void ComputeSymmetricEigen3x3(const float (*matrix)[3], float* values, Point3* vectors);

// sub_140f3f770  name: NiOBBNode::ComputeOBB  // src: FO4_PDB (NiOBBNode::ComputeOBB, matching code)
// Puts the node's box around some of the mesh's triangles, turned the way they spread.
void NiOBBNode::ComputeOBB(void* root, const unsigned short (*triangles)[3], void* vertices__p, const float* areas, void* centroids__p, int first, int last, const int* order) {
    SKD_FN(140f3f770);
    obb::Node* self = (obb::Node*)this;
    const Point3* vertices = (const Point3*)vertices__p;
    const Point3* centroids = (const Point3*)centroids__p;
    float covariance[3][3];
    float spreads[3];
    NiOBBNode_ComputeCovarianceAndMean(self, covariance, triangles, vertices, areas, centroids, first, last, order);
    ComputeSymmetricEigen3x3(covariance, spreads, self->box.axes);
    obb::Bounds bounds;
    for (unsigned short i = (unsigned short)first; i <= last; ++i)
        for (int corner = 0; corner < 3; ++corner) bounds.Include(self->box, vertices[triangles[order[i]][corner]]);
    for (int axis = 0; axis < 3; ++axis) self->box.extents[axis] = bounds.HalfSize(axis);
    self->box.center = bounds.Middle(self->box) + self->box.center;

    obb::Transform identity;
    identity.translation = {0.0f, 0.0f, 0.0f};
    NiTransform_MakeIdentity(&identity);
    NiOBBox_Transform(&self->box, &identity);
    self->root = root;
}
