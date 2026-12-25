// name: hkpInertiaTensorComputer::computeBoundingBoxMassProperties  // src: GUESS (confidence: low) (mass properties of the box around some vertices; the name follows its neighbours)
// The mass properties (for a mass of 1) of the box around a cloud of vertices, made larger by a radius.
#include <stddef.h>
#include "types/_hk.h"

namespace {
struct VertexCloud {  // hkStridedVertices
    const float* vertices;              // 00
    int numVertices;                    // 08
    int stridingInBytes;                // 0C
};
struct MassProperties {  // hkpMassProperties
    float volume;                       // 00
    float mass;                         // 04
    unsigned int pad08[2];              // 08
    clib::hkVector4f centerOfMass;      // 10
    clib::hkMatrix3f inertiaTensor;     // 20
};
static_assert(offsetof(MassProperties, centerOfMass) == 0x10 && sizeof(MassProperties) == 0x50, "MassProperties layout");
}  // namespace

extern "C" void ComputeAABBCenterAndExtent(const float* vertices, int numVertices, clib::hkVector4f* centre, clib::hkVector4f* halfExtents);  // 140c3a770
extern "C" int hkpInertiaTensorComputer_computeBoxVolumeMassProperties(const clib::hkVector4f* halfExtents, float mass, MassProperties* result);  // 140c364c0: computeBoxVolumeMassProperties

extern "C" int sub_140c38030(const VertexCloud* cloud, float radius, MassProperties* result) {
    clib::hkVector4f halfExtents, centre;
    ComputeAABBCenterAndExtent(cloud->vertices, cloud->numVertices, &centre, &halfExtents);
    halfExtents.x += radius;
    halfExtents.y += radius;
    halfExtents.z += radius;
    const int failure = hkpInertiaTensorComputer_computeBoxVolumeMassProperties(&halfExtents, 1.0f, result);
    result->centerOfMass = centre;
    result->mass = 1.0f;
    return failure;
}
