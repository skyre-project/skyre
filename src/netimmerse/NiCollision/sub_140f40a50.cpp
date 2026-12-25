// name: NiOBBLeaf::NiOBBLeaf  // src: FO4_PDB (NiOBBLeaf::NiOBBLeaf, matching code)
// Makes the leaf for one triangle: a flat box with an axis along its first side and one square to it in its plane.
#include "ni_obb.h"
#include "global_names.h"  // global names

using namespace ni_math;

extern "C" const void* const vtbl_141a513e0[];  // NiOBBNode
extern "C" const void* const vtbl_141a51460[];  // NiOBBLeaf
extern "C" const Point3 DAT_14331c458;  // NiPoint3::ZERO
extern "C" void NiPoint3_Unitize(Point3* vector);  // 1402b6540: NiPoint3::Unitize

extern "C" obb::Leaf* sub_140f40a50(obb::Leaf* self, void* root, const unsigned short* triangles, const Point3* vertices, const Point3* worldVertices,
                                    unsigned short triangle) {
    self->vtable = vtbl_141a513e0;
    self->box = {};
    self->worldBox = {};
    self->worldBox.center = NiPoint3_ZERO;
    self->root = nullptr;
    self->unk98 = 0;
    self->vtable = vtbl_141a51460;
    self->left = nullptr;
    self->right = nullptr;

    const Point3* corners[3];
    for (int i = 0; i < 3; ++i) {
        const unsigned short vertex = triangles[(unsigned short)(triangle * 3 + i)];
        self->worldCorners[i] = &worldVertices[vertex];
        corners[i] = &vertices[vertex];
    }
    obb::Box& box = self->box;
    box.center = (*corners[0] + *corners[1] + *corners[2]) * 0.33333334f;
    Point3& along = box.axes[0];
    Point3& across = box.axes[1];
    along = *corners[1] - *corners[0];
    NiPoint3_Unitize(&along);
    across = *corners[2] - *corners[0];
    across = across - along * (across.x * along.x + across.y * along.y + across.z * along.z);
    NiPoint3_Unitize(&across);
    box.axes[2] = {across.z * along.y - across.y * along.z, across.x * along.z - across.z * along.x, across.y * along.x - across.x * along.y};

    obb::Bounds bounds;
    bounds.Begin(box, *corners[0]);
    bounds.Include(box, *corners[1]);
    bounds.Include(box, *corners[2]);
    for (int axis = 0; axis < 3; ++axis) box.extents[axis] = bounds.HalfSize(axis);
    // Retail forgets to add the centre here, unlike NiOBBNode::ComputeOBB.
    box.center = bounds.Middle(box);

    obb::Transform identity;
    identity.translation = {0.0f, 0.0f, 0.0f};
    NiTransform_MakeIdentity(&identity);
    NiOBBox_Transform(&box, &identity);
    self->root = root;
    return self;
}
