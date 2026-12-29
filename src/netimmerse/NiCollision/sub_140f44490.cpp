// name: NiSqrDistance::Compute  // src: FO4_PDB (?Compute@NiSqrDistance@@SAMAEBVNiSegment@@AEBVNiBox@@AEAM222@Z)
// sub_140f44490: squared distance between a segment and a box. Also writes how far along the segment (0 to 1) its closest
// point lies, and where the closest point of the box lies on the box's three axes.
// It first takes the segment for an endless line; when the closest point falls off an end, that end decides.
#include "ni_collision_shapes.h"

using namespace ni_collision;
using namespace ni_math;

extern "C" float NiSqrDistance_Compute_44340(const Point3* point, const Box* box, float* b0, float* b1, float* b2);  // 140f44340: NiSqrDistance::Compute for a point and a box
extern "C" void NiCollision_ProjectSegmentOntoBoxFace(const Box* box, int axis0, int axis1, int axis2, float* point, const float* direction, float* t, float* sqrDistance);  // 140f44bd0
extern "C" void NiSqrDistance_Face(const Box* box, int axis0, int axis1, int axis2, float* point, const float* direction, const float* pointMinusExtent,
                                   float* t, float* sqrDistance);

namespace {
// moves the coordinate into the box and returns the square of how far it had to move
__forceinline float ClampToBox(float& coordinate, float extent) {
    float outside;  // src: GUESS (high)
    if (coordinate < -extent) {
        outside = extent + coordinate;
        coordinate = -extent;
    } else if (coordinate > extent) {
        outside = coordinate - extent;
        coordinate = extent;
    } else {
        return 0.0f;
    }
    return outside * outside;
}

// the axis of the box face that the line leaves last, for a line that runs along all three axes
__forceinline int LastFace(const float* pointMinusExtent, const float* direction) {
    if (pointMinusExtent[0] * direction[1] >= pointMinusExtent[1] * direction[0])
        return pointMinusExtent[0] * direction[2] >= pointMinusExtent[2] * direction[0] ? 0 : 2;
    return pointMinusExtent[1] * direction[2] >= pointMinusExtent[2] * direction[1] ? 1 : 2;
}
}

extern "C" float sub_140f44490(const Segment* segment /* src: GUESS (high) */, const Box* box /* src: GUESS (high) */, float* t /* src: GUESS (high) */,
                               float* baryA /* src: GUESS (high) */, float* baryB /* src: GUESS (high) */, float* baryC /* src: GUESS (high) */) {
    // the line in the box's frame, mirrored so that it never runs towards minus
    const Point3 offset = segment->origin - box->center;
    float point[3];
    float direction[3];
    bool mirrored[3];  // src: GUESS (high)
    int moving[3];  // src: GUESS (high) (the axes the line runs along, then the others)
    int movingCount = 0;  // src: GUESS (high)
    for (int i = 0; i < 3; ++i) {
        point[i] = Dot(box->axis[i], offset);
        direction[i] = Dot(segment->direction, box->axis[i]);
        mirrored[i] = direction[i] < 0.0f;
        if (mirrored[i]) {
            point[i] = -point[i];
            direction[i] = -direction[i];
        }
        if (direction[i] > 0.0f)
            moving[movingCount++] = i;
    }

    *t = 0.0f;
    float sqrDistance = 0.0f;
    if (movingCount == 3) {
        const float pointMinusExtent[3] = {point[0] - box->extent[0], point[1] - box->extent[1], point[2] - box->extent[2]};
        const int face = LastFace(pointMinusExtent, direction);
        NiSqrDistance_Face(box, face, (face + 1) % 3, (face + 2) % 3, point, direction, pointMinusExtent, t, &sqrDistance);
    } else if (movingCount == 2) {
        const int still = 3 - moving[0] - moving[1];
        NiCollision_ProjectSegmentOntoBoxFace(box, moving[0], moving[1], still, point, direction, t, &sqrDistance);
    } else {
        if (movingCount == 1) {
            const int axis = moving[0];
            *t = (box->extent[axis] - point[axis]) / direction[axis];
            point[axis] = box->extent[axis];
        }
        for (int i = 0; i < 3; ++i)
            sqrDistance += ClampToBox(point[i], box->extent[i]);
    }

    if (*t < 0.0f) {
        *t = 0.0f;
        return NiSqrDistance_Compute_44340(&segment->origin, box, baryA, baryB, baryC);
    }
    if (*t > 1.0f) {
        *t = 1.0f;
        const Point3 end = segment->origin + segment->direction;
        return NiSqrDistance_Compute_44340(&end, box, baryA, baryB, baryC);
    }

    *baryA = mirrored[0] ? -point[0] : point[0];
    *baryB = mirrored[1] ? -point[1] : point[1];
    *baryC = mirrored[2] ? -point[2] : point[2];
    return sqrDistance;
}
