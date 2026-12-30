// name: hkpInertiaTensorComputer::computeTriangleSurfaceMassProperties  // src: GUESS (confidence: high) (the library header (HAVOK_SDK) declares a function of this name with these arguments: three corners, mass, surface thickness, the mass properties; returns hkResult)
// sub_140c37200: The mass properties of a triangle given a thickness. A thick triangle is made a prism (its corners moved half the
// thickness along the normal to either side) and handed to computeGeometryVolumeMassProperties; a thin one gets the inertia of a
// flat triangle about its centroid; one without area (a line or a point) that of a point mass at the centroid. The volume is the
// area times the thickness. Fails (1) when the mass is not positive or the thickness negative.
#include <stddef.h>
#include "havok_array_copy.h"
#include "havok_mass_properties.h"
#include "havok_object.h"
#include "havok_simd.h"

using namespace hksimd;

namespace {
struct Triangle {  // hkGeometry::Triangle  // src: HAVOK_SDK (names)
    int a;                              // 00
    int b;                              // 04
    int c;                              // 08
    int material;                       // 0C
};
struct Geometry {  // hkGeometry without its hkReferencedObject part, as it is built on the stack here. src: HAVOK_SDK (names)
    clib::hkArrayOf<__m128> vertices;     // 00
    clib::hkArrayOf<Triangle> triangles;  // 10
};
static_assert(sizeof(Geometry) == 0x20, "Geometry layout");

template <class T, int kInplace>
struct InplaceArray {  // hkInplaceArray
    clib::hkArrayOf<T> array;
    T storage[kInplace];
};

constexpr float kMinimum = 1e-5f;  // thinner and smaller than this is flat

// hkArray::pushBack as inlined here: makes room for one more (at least twice the capacity) and appends.
__forceinline void AddTriangle(clib::hkArrayOf<Triangle>& triangles, int a, int b, int c) {
    const int index = triangles.size;
    const int capacity = triangles.capacityAndFlags & havok::kArrayCapacityMask;
    if (capacity < index + 1) hkArrayUtil_reserve(havok::ContainerHeap(), &triangles, index + 1 < 2 * capacity ? 2 * capacity : index + 1, sizeof(Triangle));
    ++triangles.size;
    Triangle* triangle = &triangles.items[index];
    triangle->a = a;
    triangle->b = b;
    triangle->c = c;
    triangle->material = -1;
}
}  // namespace

extern "C" void ApplyParallelAxisInertia(const float* center, float mass, float (*inertia)[4]);  // 140c39690: the parallel axis theorem
extern "C" void hkpInertiaTensorComputer_computeGeometryVolumeMassProperties(const Geometry* geometry, float mass, havok::MassProperties* result);  // 140c38c30: hkpInertiaTensorComputer::computeGeometryVolumeMassProperties  src: GUESS (confidence: high) (HAVOK_SDK signature)
extern "C" long long hkArrayPair_Free(Geometry* geometry);  // 140aaa250: frees the two arrays of a geometry

extern "C" int sub_140c37200(const __m128* vertA /* src: HAVOK_SDK */, const __m128* vertB /* src: HAVOK_SDK */, const __m128* vertC /* src: HAVOK_SDK */,
                             float mass /* src: HAVOK_SDK */, float surfaceThickness /* src: HAVOK_SDK */, havok::MassProperties* result /* src: HAVOK_SDK */) {
    if (!(mass > 0.0f)) return 1;
    if (!(surfaceThickness >= 0.0f)) return 1;
    const __m128 a = *vertA;
    const __m128 b = *vertB;
    const __m128 c = *vertC;
    const __m128 normal = Cross(_mm_sub_ps(c, b), _mm_sub_ps(a, b));
    const __m128 squares = _mm_mul_ps(normal, normal);
    const float twiceArea = Sqrt(Z(squares) + (Y(squares) + X(squares)));

    __m128 center;
    float inertia[3][4];
    inertia[0][3] = inertia[1][3] = inertia[2][3] = 0.0f;  // retail leaves these as the stack had them (unused): 0 here
    if (surfaceThickness >= kMinimum) {
        if (twiceArea >= kMinimum) {
            // a prism: the triangle moved half the thickness to either side
            const __m128 unitNormal = _mm_mul_ps(normal, Splat<0>(_mm_set_ss(FastReciprocalSqrt(Z(squares) + (Y(squares) + X(squares))))));
            const __m128 up = _mm_mul_ps(Splat<0>(_mm_set_ss(surfaceThickness * 0.5f)), unitNormal);
            const __m128 down = _mm_mul_ps(Splat<0>(_mm_set_ss(surfaceThickness * -0.5f)), unitNormal);
            InplaceArray<__m128, 6> corners;
            corners.array.items = corners.storage;
            corners.array.size = 6;
            corners.array.capacityAndFlags = 6 | havok::kArrayDontFree;
            Geometry geometry;
            havok::InitArray(geometry.vertices);
            havok::InitArray(geometry.triangles);
            havok::MassProperties properties;
            properties.volume = 0.0f;
            properties.mass = 0.0f;
            corners.storage[0] = _mm_add_ps(a, up);
            corners.storage[1] = _mm_add_ps(a, down);
            corners.storage[2] = _mm_add_ps(b, up);
            corners.storage[3] = _mm_add_ps(b, down);
            corners.storage[4] = _mm_add_ps(c, up);
            corners.storage[5] = _mm_add_ps(c, down);
            *(__m128*)&properties.centerOfMass = _mm_setzero_ps();
            ((__m128*)&properties.inertiaTensor)[0] = _mm_setzero_ps();
            ((__m128*)&properties.inertiaTensor)[1] = _mm_setzero_ps();
            ((__m128*)&properties.inertiaTensor)[2] = _mm_setzero_ps();
            havok::AssignArray(geometry.vertices, corners.array);
            AddTriangle(geometry.triangles, 0, 2, 4);  // the top
            AddTriangle(geometry.triangles, 1, 5, 3);  // the bottom
            AddTriangle(geometry.triangles, 0, 3, 2);  // and two for each side
            AddTriangle(geometry.triangles, 0, 1, 3);
            AddTriangle(geometry.triangles, 1, 0, 4);
            AddTriangle(geometry.triangles, 1, 4, 5);
            AddTriangle(geometry.triangles, 2, 5, 4);
            AddTriangle(geometry.triangles, 2, 3, 5);
            hkpInertiaTensorComputer_computeGeometryVolumeMassProperties(&geometry, mass, &properties);
            hkArrayPair_Free(&geometry);
            center = *(const __m128*)&properties.centerOfMass;
            const __m128* rows = (const __m128*)&properties.inertiaTensor;
            result->mass = mass;
            ((__m128*)&result->inertiaTensor)[0] = rows[0];
            ((__m128*)&result->inertiaTensor)[1] = rows[1];
            ((__m128*)&result->inertiaTensor)[2] = rows[2];
            *(__m128*)&result->centerOfMass = center;
            result->volume = (twiceArea * 0.5f) * surfaceThickness;
            corners.array.size = 0;
            if (corners.array.capacityAndFlags >= 0)
                havok::ContainerHeap()->bufFree(corners.array.data, (corners.array.capacityAndFlags & havok::kArrayCapacityMask) * (int)sizeof(__m128));
            return 0;
        }
        // no area: a point mass at the centroid
        center = _mm_mul_ps(_mm_add_ps(_mm_add_ps(a, b), c), _mm_set1_ps(1.0f / 3.0f));
        const float x = X(center), y = Y(center), z = Z(center);
        inertia[0][0] = (y * y + z * z) * mass;
        inertia[1][1] = (x * x + z * z) * mass;
        inertia[2][2] = (x * x + y * y) * mass;
        inertia[1][0] = inertia[0][1] = -((y * x) * mass);
        inertia[2][0] = inertia[0][2] = -((z * x) * mass);
        inertia[1][2] = inertia[2][1] = -((z * y) * mass);
    } else {
        // flat: the inertia of the triangle about the origin, then moved to its centroid
        center = _mm_mul_ps(_mm_add_ps(_mm_add_ps(a, b), c), _mm_set1_ps(1.0f / 3.0f));
        const float* p = (const float*)vertA;
        const float* q = (const float*)vertB;
        const float* r = (const float*)vertC;
        const float twelfth = mass * (1.0f / 12.0f);
        const float x9 = X(center) * 9.0f, y9 = Y(center) * 9.0f;
        const float x = X(center), y = Y(center), z = Z(center);
        const float sumX = (((p[0] * p[0] + x9 * x) + q[0] * q[0]) + r[0] * r[0]) * twelfth;
        const float sumY = (((p[1] * p[1] + y9 * y) + q[1] * q[1]) + r[1] * r[1]) * twelfth;
        const float sumZ = ((((z * 9.0f) * z + p[2] * p[2]) + q[2] * q[2]) + r[2] * r[2]) * twelfth;
        inertia[0][0] = sumZ + sumY;
        inertia[1][1] = sumZ + sumX;
        inertia[2][2] = sumY + sumX;
        inertia[1][0] = inertia[0][1] = -((((p[1] * p[0] + x9 * y) + q[1] * q[0]) + r[1] * r[0]) * twelfth);
        inertia[2][0] = inertia[0][2] = -((((p[2] * p[0] + x9 * z) + q[2] * q[0]) + r[2] * r[0]) * twelfth);
        inertia[2][1] = inertia[1][2] = -((((p[2] * p[1] + y9 * z) + q[2] * q[1]) + r[2] * r[1]) * twelfth);
        ApplyParallelAxisInertia((const float*)&center, mass, inertia);
    }
    result->mass = mass;
    ((__m128*)&result->inertiaTensor)[0] = _mm_loadu_ps(inertia[0]);
    ((__m128*)&result->inertiaTensor)[1] = _mm_loadu_ps(inertia[1]);
    ((__m128*)&result->inertiaTensor)[2] = _mm_loadu_ps(inertia[2]);
    *(__m128*)&result->centerOfMass = center;
    result->volume = (twiceArea * 0.5f) * surfaceThickness;
    return 0;
}
