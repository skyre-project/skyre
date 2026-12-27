// name: NiSphereTriIntersector::ComputeContactInformation  // src: FO4_PDB (?ComputeContactInformation@NiSphereTriIntersector@@EEAAXAEBVNiPoint3@@0@Z; vtable slot 4)
// sub_140f49f90: where a moving sphere touches a triangle: the contact point from the two edge parameters, the contact
// normal against the triangle's, and the point moved along with the triangle to the time of contact.
#include "ni_collision_shapes.h"

using namespace ni_math;
using namespace ni_collision;

extern "C" Point3* NiTrigon_GetNormal(const Trigon* tri, Point3* normal);  // 140f46480

namespace {
// A point that is copied member by member.
struct Vector {
    float x, y, z;
    Vector() {}
    __forceinline Vector(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    __forceinline Vector(const Vector& other) : x(other.x), y(other.y), z(other.z) {}
    __forceinline Vector& operator=(const Vector& other) { x = other.x; y = other.y; z = other.z; return *this; }
    __forceinline Vector operator+(const Vector& other) const { return Vector(x + other.x, y + other.y, z + other.z); }
    __forceinline Vector operator-() const { return Vector(-x, -y, -z); }
    __forceinline Vector& operator+=(const Vector& other) { x += other.x; y += other.y; z += other.z; return *this; }
    friend __forceinline Vector operator*(float s, const Vector& v) { return Vector(s * v.x, s * v.y, s * v.z); }
};
struct TrigonMethods {
    Vector origin, edge0, edge1;
    // NiTrigon::GetNormal at 140f46480, returning the point by value
    __forceinline Vector GetNormal() const {
        Point3 normal;  // src: GUESS (high)
        return *(const Vector*)NiTrigon_GetNormal((const Trigon*)this, &normal);
    }
};
__forceinline Vector& Members(Point3& point) { return *(Vector*)&point; }
}

// body: MUDCRAB (gamebryo/nimain/NiSphereTriIntersector_f49f90.cpp)
extern "C" void sub_140f49f90(TriIntersector<SphereVolume>* self /* src: GUESS (high) */, const Point3* /* velocity of the sphere, not used */,
                              const Point3* triVelocity /* src: GUESS (high) */) {
    Members(self->contactPoint) = Members(self->tri.origin) + self->parameter0 * Members(self->tri.edge0) + self->parameter1 * Members(self->tri.edge1);
    Members(self->contactNormal) = -((const TrigonMethods*)&self->tri)->GetNormal();

    if (self->intersectionType == kIntersection_AtContactTime)
        Members(self->contactPoint) += self->contactTime * *(const Vector*)triVelocity;
}
