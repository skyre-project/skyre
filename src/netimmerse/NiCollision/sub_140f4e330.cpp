// name: NiOBBox::ComputeNormal  // src: FO4_PDB (?ComputeNormal@NiOBBox@@QEBAXAEBVNiPoint3@@AEAV2@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.3, gap 11.5)
// sub_140f4e330: the outward direction of a box at a point near its surface, as if the box were an ellipsoid. A box that is
// flat along one of its axes gives that axis.
#include "ni_obb_tree.h"

extern "C" void NiPoint3_Unitize(ni_math::Point3* v);  // 1402b6540: NiPoint3::Unitize

extern "C" void sub_140f4e330(const ni_collision::OBBox* box /* src: GUESS (high) */, const ni_math::Point3* point /* src: GUESS (high) */,
                              ni_math::Point3* normal /* src: GUESS (high) */) {
    using namespace ni_math;
    const float kFlat = 1e-4f;  // src: GUESS (high)
    const Point3 proportions = Unitized((const Point3&)box->worldExtent);  // src: GUESS (medium)
    if (proportions.x <= kFlat) {
        *normal = box->worldBasis[0];
        return;
    }
    if (proportions.y <= kFlat) {
        *normal = box->worldBasis[1];
        return;
    }
    if (proportions.z <= kFlat) {
        *normal = box->worldBasis[2];
        return;
    }

    const Point3 offset = *point - box->worldCenter;
    normal->x = Dot(offset, box->worldBasis[0]) / (box->worldExtent[0] * box->worldExtent[0]);
    normal->y = Dot(offset, box->worldBasis[1]) / (box->worldExtent[1] * box->worldExtent[1]);
    normal->z = Dot(offset, box->worldBasis[2]) / (box->worldExtent[2] * box->worldExtent[2]);
    NiPoint3_Unitize(normal);
}
