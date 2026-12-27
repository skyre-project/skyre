// name: NiOBBox::ComputeNormal  // src: FO4_PDB (?ComputeNormal@NiOBBox@@QEBAXAEBVNiPoint3@@AEAV2@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.3, gap 11.5)
// sub_140f4e330: the outward direction of a box at a point near its surface, as if the box were an ellipsoid. A box that is
// flat along one of its axes gives that axis.
#include "ni_obb_tree.h"
#include <math.h>

extern "C" void NiPoint3_Unitize(ni_math::Point3* v);  // 1402b6540: NiPoint3::Unitize

namespace {
// Scales a vector to unit length in place; one that is too short becomes zero.
inline void Unitize_140f4e330(ni_math::Point3& v) {
    float length = sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    if (length > 1e-06f) {
        float inverse = 1.0f / length;
        v.x *= inverse;
        v.y *= inverse;
        v.z *= inverse;
    } else {
        v.x = 0.0f;
        v.y = 0.0f;
        v.z = 0.0f;
    }
}

// Member-wise copy of a vector.
inline void CopyPoint3_140f4e330(ni_math::Point3* dst, const ni_math::Point3& src) {
    dst->x = src.x;
    dst->y = src.y;
    dst->z = src.z;
}
}  // namespace

// body: MUDCRAB (gamebryo/nimain/NiOBBox_f4e330.cpp)
extern "C" void sub_140f4e330(const ni_collision::OBBox* box /* src: GUESS (high) */, const ni_math::Point3* point /* src: GUESS (high) */,
                              ni_math::Point3* normal /* src: GUESS (high) */) {
    using namespace ni_math;
    const float kFlat = 1e-4f;  // src: GUESS (high)
    Point3 proportions;  // src: GUESS (medium)
    proportions.x = box->worldExtent[0];
    proportions.y = box->worldExtent[1];
    proportions.z = box->worldExtent[2];
    Unitize_140f4e330(proportions);
    if (proportions.x <= kFlat) {
        CopyPoint3_140f4e330(normal, box->worldBasis[0]);
        return;
    }
    if (proportions.y <= kFlat) {
        CopyPoint3_140f4e330(normal, box->worldBasis[1]);
        return;
    }
    if (proportions.z <= kFlat) {
        CopyPoint3_140f4e330(normal, box->worldBasis[2]);
        return;
    }

    const Point3 offset = *point - box->worldCenter;
    normal->x = Dot(offset, box->worldBasis[0]) / (box->worldExtent[0] * box->worldExtent[0]);
    normal->y = Dot(offset, box->worldBasis[1]) / (box->worldExtent[1] * box->worldExtent[1]);
    normal->z = Dot(offset, box->worldBasis[2]) / (box->worldExtent[2] * box->worldExtent[2]);
    Unitize_140f4e330(*normal);
}
