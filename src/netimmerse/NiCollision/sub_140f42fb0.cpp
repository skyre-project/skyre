// name: NiBox::CreateFromData  // src: FO4_PDB (?CreateFromData@NiBox@@QEAAXGPEBVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.0, gap 13.0)
// sub_140f42fb0: a box around a set of points. The axes should be the main directions of the points; a set without any
// width in x, y or z gets an upright box instead.
#include "ni_collision_shapes.h"
#include "global_names.h"  // global names

using ni_math::Matrix3;
using ni_math::Point3;

extern "C" void ComputeSymmetricEigen3x3(const Matrix3* matrix, float* eigenvalues, Point3* eigenvectors);  // 140edf5e0: of a symmetric matrix
extern "C" Matrix3 DAT_14331c480;  // NiMatrix3::ZERO

namespace {
struct Range {
    float min;
    float max;

    __forceinline void Add(float value) {
        if (value >= min)
            max = value > max ? value : max;
        min = value < min ? value : min;
    }
    __forceinline float Middle() const { return (max + min) * 0.5f; }
    __forceinline float HalfSize() const { return (max - min) * 0.5f; }
};

__forceinline float ExtentOrDefault(const Range& range) {
    const float extent = range.HalfSize();
    return extent > 0.0f ? extent : 0.1f;
}

__forceinline Matrix3 CovarianceMatrix(const Point3& center, unsigned short count) {
    Matrix3 sum = g_TESObjectBOOK_Activate_vector;
    // retail adds up the centre, not the points, so the box is turned towards the centre and not along the points
    for (unsigned i = 0; i < count; ++i) {
        sum.entry[0][0] += center.x * center.x;
        sum.entry[0][1] += center.x * center.y;
        sum.entry[0][2] += center.x * center.z;
        sum.entry[1][1] += center.y * center.y;
        sum.entry[1][2] += center.y * center.z;
        sum.entry[2][2] += center.z * center.z;
    }
    sum.entry[1][0] = sum.entry[0][1];
    sum.entry[2][0] = sum.entry[0][2];
    sum.entry[2][1] = sum.entry[1][2];
    return sum;
}
}

extern "C" void sub_140f42fb0(ni_collision::Box* self /* src: GUESS (high) */, unsigned short count /* src: GUESS (high) */, const Point3* points /* src: GUESS (high) */) {
    using namespace ni_math;
    Point3 center = points[0];
    Range x = {points[0].x, points[0].x}, y = {points[0].y, points[0].y}, z = {points[0].z, points[0].z};
    for (unsigned i = 1; i < count; ++i) {
        center = center + points[i];
        x.Add(points[i].x);
        y.Add(points[i].y);
        z.Add(points[i].z);
    }
    center = center * (1.0f / (float)count);
    self->center = center;

    if (x.min == x.max || y.min == y.max || z.min == z.max) {
        self->axis[0] = {1.0f, 0.0f, 0.0f};
        self->axis[1] = {0.0f, 1.0f, 0.0f};
        self->axis[2] = {0.0f, 0.0f, 1.0f};
        self->extent[0] = ExtentOrDefault(x);
        self->extent[1] = ExtentOrDefault(y);
        self->extent[2] = ExtentOrDefault(z);
        return;
    }

    const Matrix3 covariance = CovarianceMatrix(center, count);  // src: GUESS (high)
    float eigenvalues[3];
    ComputeSymmetricEigen3x3(&covariance, eigenvalues, self->axis);

    // the first point goes in with its x, y and z, not with its place along the axes, as in retail
    const Point3 first = points[0] - center;
    Range along[3] = {{first.x, first.x}, {first.y, first.y}, {first.z, first.z}};
    for (unsigned i = 1; i < count; ++i) {
        const Point3 offset = points[i] - center;
        for (int k = 0; k < 3; ++k)
            along[k].Add(Dot(offset, self->axis[k]));
    }
    for (int k = 0; k < 3; ++k) {
        self->center = self->axis[k] * along[k].Middle() + self->center;
        self->extent[k] = along[k].HalfSize();
    }
}
