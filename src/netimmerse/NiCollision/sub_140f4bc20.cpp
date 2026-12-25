// name: NiOBBox::FindIntersection  // src: FO4_PDB (?FindIntersection@NiOBBox@@QEAAHAEBV1@AEAMAEAVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 11.5)
// sub_140f4bc20: finds when two boxes of the OBB trees touch for the first time and where. The last of the 15 axes to stop
// separating them tells which parts meet: a corner and a face, or two edges. Time 0 and no point when they overlap already.
#include "ni_obb_pair.h"

using namespace ni_collision;

namespace {
using namespace ni_math;

// remembers the axis that separates the boxes for the longest time
class LastSeparation {
public:
    explicit __forceinline LastSeparation(float deltaTime) : deltaTime(deltaTime) {}

    // false when the boxes stay apart along the axis
    __forceinline bool operator()(int number, Distance distance, float radius) {
        // retail looks at the distance along the first axis for the second and third one, too
        if (number == 0)
            first = distance;
        else if (number < 3)
            distance = first;

        if (distance.start > radius)
            return distance.end <= radius && Reach(number, distance, radius, 1);
        if (distance.start < -radius)
            return distance.end >= -radius && Reach(number, distance, -radius, -1);
        return true;
    }

    float time = 0.0f;
    int axis = -1;
    int side = 0;  // 1 when the second box is on the positive side of the axis, else -1

private:
    __forceinline bool Reach(int number, const Distance& distance, float limit, int newSide) {
        const float reachTime = (limit - distance.start) * deltaTime / (distance.end - distance.start);
        if (reachTime > time) {
            time = reachTime;
            axis = number;
            side = newSide;
        }
        return true;
    }

    float deltaTime;
    Distance first;
};

// the length, with the direction's sign; 0 at a right angle, in the middle of an edge or a face
__forceinline float Along(float direction, float length) {
    if (direction > 0.0f)
        return length;
    return direction < 0.0f ? -length : 0.0f;
}

// a point of the box at the time, given by its distances from the centre along the box's axes
__forceinline Point3 PointOf(const OBBox& box, float time, const float* distance) {
    Point3 point = box.root->velocity * time + box.worldCenter;
    for (int i = 0; i < 3; ++i)
        point = point + box.worldBasis[i] * distance[i];
    return point;
}

// where edge i of the first box meets edge j of the second one
__forceinline Point3 EdgePoint(const OBBox& box0, const OBBox& box1, const BoxPair& pair, const OBBoxMovement& movement, int i, int j, const LastSeparation& last) {
    const int i1 = Next(i), i2 = Next(i1);
    const int j1 = Next(j), j2 = Next(j1);
    const float side = (float)last.side;

    float distance0[3], distance1[3];  // src: GUESS (high) of the edges from the centres of their boxes
    distance0[i] = 0.0f;
    distance0[i1] = Along(pair.Cosine(i2, j), -side * box0.worldExtent[i1]);
    distance0[i2] = Along(pair.Cosine(i1, j), side * box0.worldExtent[i2]);
    distance1[j1] = Along(pair.Cosine(i, j2), -side * box1.worldExtent[j1]);
    distance1[j2] = Along(pair.Cosine(i, j1), side * box1.worldExtent[j2]);

    // the point of the first edge that is closest to the second one
    const float cosine = pair.Cosine(i, j);
    const float sineSquared = 1.0f - cosine * cosine;
    if (fabsf(sineSquared) > 1e-6f) {
        const Point3 offset = movement.velocity * last.time + movement.offset;
        float along = (distance0[i2] * pair.Cosine(i2, j) + distance0[i1] * pair.Cosine(i1, j) - Dot(offset, box1.worldBasis[j])) * cosine + Dot(offset, box0.worldBasis[i]);
        for (int k = 0; k < 3; ++k) {
            if (k != j)
                along += distance1[k] * pair.Cosine(i, k);
        }
        distance0[i] = along / sineSquared;
    }
    return PointOf(box0, last.time, distance0);
}
}

extern "C" int sub_140f4bc20(const OBBox* box0 /* src: GUESS (high) */, const OBBox* box1 /* src: GUESS (high) */, float* time /* src: GUESS (high) */,
                             Point3* point /* src: GUESS (high) */) {
    const OBBoxMovement movement(*box0, *box1);
    const BoxPair pair(box0->worldBasis, box1->worldBasis);
    LastSeparation last(movement.deltaTime);
    if (!pair.VisitAxes(movement, PositiveExtent(*box0).extent, PositiveExtent(*box1).extent, last))
        return 0;

    *time = last.time;
    if (last.axis < 0)
        return 1;

    const float side = (float)last.side;
    float distance[3];
    if (last.axis < 3) {
        // a corner of the second box on a face of the first one
        for (int j = 0; j < 3; ++j)
            distance[j] = Along(pair.Cosine(last.axis, j), -side * box1->worldExtent[j]);
        *point = PointOf(*box1, last.time, distance);
    } else if (last.axis < 6) {
        for (int i = 0; i < 3; ++i)
            distance[i] = Along(pair.Cosine(i, last.axis - 3), side * box0->worldExtent[i]);
        *point = PointOf(*box0, last.time, distance);
    } else {
        *point = EdgePoint(*box0, *box1, pair, movement, (last.axis - 6) / 3, (last.axis - 6) % 3, last);
    }
    return 1;
}
