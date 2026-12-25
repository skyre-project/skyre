// ni_math.h -- the vector arithmetic of the NetImmerse functions, on the engine's own NiPoint3 / NiMatrix3 / NiTransform layouts.
// Every sum is written (x + y) + z, the order in which the retail code adds.
#pragma once
#include <intrin.h>
#include <xmmintrin.h>
#include "types/_nested.h"

namespace ni_math {

using Point3 = clib::NiPoint3;
using Matrix3 = clib::NiMatrix3;

static __forceinline Point3 operator+(const Point3& a, const Point3& b) { return { a.x + b.x, a.y + b.y, a.z + b.z }; }
static __forceinline Point3 operator-(const Point3& a, const Point3& b) { return { a.x - b.x, a.y - b.y, a.z - b.z }; }
static __forceinline Point3 operator*(const Point3& a, float s) { return { a.x * s, a.y * s, a.z * s }; }
static __forceinline Point3 operator-(const Point3& a) { return { -a.x, -a.y, -a.z }; }
static __forceinline bool operator==(const Point3& a, const Point3& b) { return a.x == b.x && a.y == b.y && a.z == b.z; }

static __forceinline float Dot(const Point3& a, const Point3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline Point3 Cross(const Point3& a, const Point3& b)
{
    return { a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x };
}

// the sqrtss instruction itself, so that no call to the runtime's sqrtf appears
static __forceinline float Sqrt(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }
static __forceinline float Length(const Point3& v) { return Sqrt(Dot(v, v)); }

// v scaled to length 1; a vector shorter than 1e-6 becomes the zero vector
static __forceinline Point3 Unitized(const Point3& v)
{
    const float length = Length(v);
    if (length <= 1e-6f)
        return { 0.0f, 0.0f, 0.0f };
    return v * (1.0f / length);
}

static __forceinline Point3 Rotate(const Matrix3& m, const Point3& p)
{
    return { p.x * m.entry[0][0] + p.y * m.entry[0][1] + p.z * m.entry[0][2],
             p.x * m.entry[1][0] + p.y * m.entry[1][1] + p.z * m.entry[1][2],
             p.x * m.entry[2][0] + p.y * m.entry[2][1] + p.z * m.entry[2][2] };
}

static __forceinline Point3 Column(const Matrix3& m, int i) { return { m.entry[0][i], m.entry[1][i], m.entry[2][i] }; }

static __forceinline Point3 Transform(const clib::NiTransform& t, const Point3& p) { return Rotate(t.rotate, p) * t.scale + t.translate; }

using Quaternion = clib::NiQuaternion;

static __forceinline float Dot(const Quaternion& a, const Quaternion& b) { return a.w * b.w + a.x * b.x + a.y * b.y + a.z * b.z; }

static __forceinline Matrix3 ToRotationMatrix(const Quaternion& q)
{
    const float x2 = q.x + q.x, y2 = q.y + q.y, z2 = q.z + q.z;
    const float wx = q.w * x2, wy = q.w * y2, wz = q.w * z2;
    const float xx = q.x * x2, xy = q.x * y2, xz = q.x * z2;
    const float yy = q.y * y2, yz = q.y * z2, zz = q.z * z2;
    return { { { 1.0f - (yy + zz), xy - wz, xz + wy }, { xy + wz, 1.0f - (xx + zz), yz - wx }, { xz - wy, yz + wx, 1.0f - (xx + yy) } } };
}

}  // namespace ni_math
