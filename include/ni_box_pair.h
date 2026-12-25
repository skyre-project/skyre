// ni_box_pair.h -- the test of two boxes by separating axes, for boxes that move: they miss each other when some axis keeps
// them apart during the whole time. Used by NiBoxBV (sub_140f2e2a0) and NiOBBox
// (sub_140f4a850, sub_140f4bc20).
#pragma once
#include <math.h>
#include "ni_collision_shapes.h"

namespace ni_collision {

// how far the second box's centre is from the first one's along an axis, at the beginning and at the end of the time
struct Distance {
    float start;
    float end;

    // both times on the same side and further away than the two boxes reach together
    __forceinline bool IsBeyond(float radius) const
    {
        return (start > radius && end > radius) || (start < -radius && end < -radius);
    }
};

static __forceinline int Next(int axis) { return axis == 2 ? 0 : axis + 1; }

class BoxPair {
public:
    __forceinline BoxPair(const Point3* axis0, const Point3* axis1) : axis0(axis0), axis1(axis1)
    {
        for (int i = 0; i < 3; ++i) {
            for (int j = 0; j < 3; ++j)
                cosine[i][j] = ni_math::Dot(axis0[i], axis1[j]);
        }
    }

    __forceinline float Cosine(int i, int j) const { return cosine[i][j]; }

    // Calls visit(number, distance, radius) for every axis that may separate two boxes: 0-2 the axes of the first box, 3-5 those
    // of the second, 6-14 the directions at right angles to one of each. The boxes miss each other along an axis when the distance
    // of the centres is greater than the radius. Stops when visit answers false. Motion has Along(axis), the Distance of the centres.
    template <class Motion, class Visitor>
    __forceinline bool VisitAxes(const Motion& motion, const float* extent0, const float* extent1, Visitor&& visit) const
    {
        Distance along0[3];
        for (int i = 0; i < 3; ++i) {
            const float reach1 = Reach(cosine[i][0], cosine[i][1], cosine[i][2], extent1);
            along0[i] = motion.Along(axis0[i]);
            if (!visit(i, along0[i], reach1 + extent0[i]))
                return false;
        }
        for (int j = 0; j < 3; ++j) {
            const float reach0 = Reach(cosine[0][j], cosine[1][j], cosine[2][j], extent0);
            if (!visit(3 + j, motion.Along(axis1[j]), reach0 + extent1[j]))
                return false;
        }
        for (int i = 0; i < 3; ++i) {
            const int i1 = Next(i), i2 = Next(i1);
            for (int j = 0; j < 3; ++j) {
                const int j1 = Next(j), j2 = Next(j1);
                const Distance distance = { cosine[i1][j] * along0[i2].start - cosine[i2][j] * along0[i1].start,
                                            cosine[i1][j] * along0[i2].end - cosine[i2][j] * along0[i1].end };
                const float reach0 = fabsf(cosine[i1][j]) * extent0[i2] + fabsf(cosine[i2][j]) * extent0[i1];
                const float reach1 = fabsf(cosine[i][j1]) * extent1[j2] + fabsf(cosine[i][j2]) * extent1[j1];
                if (!visit(6 + 3 * i + j, distance, reach0 + reach1))
                    return false;
            }
        }
        return true;
    }

    template <class Motion> __forceinline bool IsSeparatedByAxes(const Motion& motion, const float* extent0, const float* extent1) const
    {
        return !VisitAxes(motion, extent0, extent1, [](int, const Distance& distance, float radius) { return !distance.IsBeyond(radius); });
    }

    // the directions at right angles to the movement and to one axis of a box: the boxes pass each other
    __forceinline bool IsSeparatedByMovement(const Point3& offset, const Point3& velocity, const float* extent0, const float* extent1) const
    {
        const Point3 normal = ni_math::Cross(velocity, offset);
        float speed0[3], speed1[3];
        for (int i = 0; i < 3; ++i) {
            speed0[i] = ni_math::Dot(axis0[i], velocity);
            speed1[i] = ni_math::Dot(axis1[i], velocity);
        }
        for (int i = 0; i < 3; ++i) {
            const int i1 = Next(i), i2 = Next(i1);
            const float reach1 = Reach(cosine[i1][0] * speed0[i2] - cosine[i2][0] * speed0[i1], cosine[i1][1] * speed0[i2] - cosine[i2][1] * speed0[i1],
                                       cosine[i1][2] * speed0[i2] - cosine[i2][2] * speed0[i1], extent1);
            const float reach0 = fabsf(speed0[i1]) * extent0[i2] + fabsf(speed0[i2]) * extent0[i1];
            if (fabsf(ni_math::Dot(normal, axis0[i])) > reach1 + reach0)
                return true;
        }
        for (int j = 0; j < 3; ++j) {
            const int j1 = Next(j), j2 = Next(j1);
            const float reach0 = Reach(cosine[0][j1] * speed1[j2] - cosine[0][j2] * speed1[j1], cosine[1][j1] * speed1[j2] - cosine[1][j2] * speed1[j1],
                                       cosine[2][j1] * speed1[j2] - cosine[2][j2] * speed1[j1], extent0);
            const float reach1 = fabsf(speed1[j1]) * extent1[j2] + fabsf(speed1[j2]) * extent1[j1];
            if (fabsf(ni_math::Dot(normal, axis1[j])) > reach0 + reach1)
                return true;
        }
        return false;
    }

private:
    // half the length of a box's shadow on an axis, from the axis's components along the edges of the box
    static __forceinline float Reach(float x, float y, float z, const float* extent)
    {
        return fabsf(x) * extent[0] + fabsf(y) * extent[1] + fabsf(z) * extent[2];
    }

    const Point3* axis0;
    const Point3* axis1;
    float cosine[3][3];                 // between the axes of the first box and those of the second
};

}  // namespace ni_collision
