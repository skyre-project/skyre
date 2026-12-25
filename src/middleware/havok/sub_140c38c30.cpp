// name: hkpInertiaTensorComputer::computeGeometryVolumeMassProperties  // src: GUESS (confidence: high) (HAVOK_SDK signature; declared so in our sources)
// sub_140c38c30: mass properties of a closed triangle mesh. It integrates the mesh volume around the centre of its bounding box.
// If the mesh has no volume it uses the bounding box instead; otherwise each diagonal inertia term is kept at least a tenth of the box's.
#include <xmmintrin.h>
#include <cstddef>
#include <cstring>
#include "global_names.h"  // global names

namespace {
// Struct_140c38c30_geometry: the mesh, as this function reads it (vertex array first); src: SHAPE (known prefix only)
struct Struct_140c38c30_geometry {
    const __m128* vertices;             // 00  // src: GUESS (confidence: high) (hkGeometry::m_vertices data, passed to the AABB routine)
    int numVertices;                    // 08  // src: GUESS (confidence: high) (count passed with it)
    unsigned char _pad_c[0x4];
};
static_assert(sizeof(Struct_140c38c30_geometry) == 0x10, "Struct_140c38c30_geometry layout");
static_assert(offsetof(Struct_140c38c30_geometry, numVertices) == 0x8, "numVertices offset");

// Struct_140c38c30_massProperties: hkMassProperties layout; src: SHAPE (volume, mass, centre, 3x4 inertia rows)
struct alignas(16) Struct_140c38c30_massProperties {
    float volume;                       // 00  // src: GUESS (confidence: high) (hkMassProperties::m_volume)
    float mass;                         // 04  // src: GUESS (confidence: high) (hkMassProperties::m_mass)
    unsigned char _pad_8[0x8];
    __m128 centerOfMass;                // 10  // src: GUESS (confidence: high) (hkMassProperties::m_centerOfMass)
    __m128 inertia[3];                  // 20  // src: GUESS (confidence: high) (hkMassProperties::m_inertiaTensor rows)
};
static_assert(sizeof(Struct_140c38c30_massProperties) == 0x50, "Struct_140c38c30_massProperties layout");
static_assert(offsetof(Struct_140c38c30_massProperties, centerOfMass) == 0x10, "centerOfMass offset");
static_assert(offsetof(Struct_140c38c30_massProperties, inertia) == 0x20, "inertia offset");

// Struct_140c38c30_integrals: volume integrals filled by sub_140c3a380; src: SHAPE (only the volume at +0x64 is read here; size from the retail frame)
struct alignas(16) Struct_140c38c30_integrals {
    unsigned char unk00[0x64];
    float volume;  // 64  // src: GUESS (confidence: medium) (tested > 0 and stored as the volume)
    unsigned char _pad_68[0x28];
};
static_assert(sizeof(Struct_140c38c30_integrals) == 0x90, "Struct_140c38c30_integrals layout");
static_assert(offsetof(Struct_140c38c30_integrals, volume) == 0x64, "volume offset");

// Struct_140c38c30_locals: the function's stack locals in retail order (rsp+0x30 onwards); src: SHAPE (frame layout)
struct alignas(16) Struct_140c38c30_locals {
    __m128 boxCenter;                      // 00  // src: GUESS (confidence: high) (AABB centre)
    __m128 halfExtents;                    // 10  // src: GUESS (confidence: high) (AABB half extents, later the negated centre)
    Struct_140c38c30_massProperties box;   // 20  // src: GUESS (confidence: high) (box mass properties)
    Struct_140c38c30_integrals integrals;  // 70  // src: GUESS (confidence: medium)
};
static_assert(sizeof(Struct_140c38c30_locals) == 0x100, "Struct_140c38c30_locals layout");
static_assert(offsetof(Struct_140c38c30_locals, box) == 0x20, "box offset");
static_assert(offsetof(Struct_140c38c30_locals, integrals) == 0x70, "integrals offset");

static __forceinline float ClampPositive(float value) {
    return value > 0.0f ? value : 0.0f;
}

static __forceinline float& Element(__m128& row, int index) {
    return reinterpret_cast<float*>(&row)[index];
}
}

extern "C" void ComputeAABBCenterAndExtent(const __m128* vertices, int numVertices, __m128* centre, __m128* halfExtents);  // 140c3a770
extern "C" int hkpInertiaTensorComputer_computeBoxVolumeMassProperties(const __m128* halfExtents, float mass, Struct_140c38c30_massProperties* result);  // 140c364c0
extern "C" void hkpVolumeIntegrals_ComputeVolumeIntegrals(Struct_140c38c30_integrals* self, const Struct_140c38c30_geometry* geometry, const __m128* offset);  // 140c3a380
extern "C" void computeInertiaFromIntegrals(const Struct_140c38c30_integrals* integrals, float mass, float density, __m128* center, __m128* inertia);  // 140c39890

extern "C" __m128 DAT_141864da0;  // float sign-flip mask

extern "C" void sub_140c38c30(const Struct_140c38c30_geometry* geometry /* src: GUESS (high) */, float mass /* src: GUESS (high) */,
                              Struct_140c38c30_massProperties* result /* src: GUESS (high) */) {
    if (!(mass > 0.0f))
        mass = 1.0f;

    Struct_140c38c30_locals locals;
    ComputeAABBCenterAndExtent(geometry->vertices, geometry->numVertices, &locals.boxCenter, &locals.halfExtents);

    // volume and mass cleared together, then the vectors
    std::memset(&locals.box, 0, 8);
    locals.box.centerOfMass = _mm_setzero_ps();
    locals.box.inertia[0] = _mm_setzero_ps();
    locals.box.inertia[1] = _mm_setzero_ps();
    locals.box.inertia[2] = _mm_setzero_ps();
    hkpInertiaTensorComputer_computeBoxVolumeMassProperties(&locals.halfExtents, mass, &locals.box);

    const __m128 center = locals.boxCenter;
    locals.halfExtents = _mm_xor_ps(center, kMask_AllS);  // integrate around the box centre
    hkpVolumeIntegrals_ComputeVolumeIntegrals(&locals.integrals, geometry, &locals.halfExtents);

    if (!(locals.integrals.volume > 0.0f)) {
        // No volume: fall back to the bounding box.
        result->volume = locals.box.volume;
        result->mass = locals.box.mass;
        result->centerOfMass = center;
        result->inertia[0] = locals.box.inertia[0];
        result->inertia[2] = locals.box.inertia[2];
        result->inertia[1] = locals.box.inertia[1];
        return;
    }

    const float volume = locals.integrals.volume;
    result->volume = volume;
    result->mass = mass;
    computeInertiaFromIntegrals(&locals.integrals, mass, mass / volume, &result->centerOfMass, result->inertia);
    result->centerOfMass = _mm_add_ps(center, result->centerOfMass);

    __m128* inertia = result->inertia;
    float minimum = Element(locals.box.inertia[0], 0) * 0.1f;
    if (minimum > Element(inertia[0], 0)) {
        Element(inertia[0], 0) = minimum;
        Element(result->centerOfMass, 0) = Element(locals.boxCenter, 0);
        const float a = ClampPositive(Element(inertia[0], 1));
        Element(inertia[1], 0) = a;
        Element(inertia[0], 1) = a;
        const float b = ClampPositive(Element(inertia[0], 2));
        Element(inertia[2], 0) = b;
        Element(inertia[0], 2) = b;
    }

    minimum = Element(locals.box.inertia[1], 1) * 0.1f;
    if (minimum > Element(inertia[1], 1)) {
        Element(inertia[1], 1) = minimum;
        Element(result->centerOfMass, 1) = Element(locals.boxCenter, 1);
        const float a = ClampPositive(Element(inertia[1], 0));
        Element(inertia[0], 1) = a;
        Element(inertia[1], 0) = a;
        const float b = ClampPositive(Element(inertia[1], 2));
        Element(inertia[2], 1) = b;
        Element(inertia[1], 2) = b;
    }

    minimum = Element(locals.box.inertia[2], 2) * 0.1f;
    if (minimum > Element(inertia[2], 2)) {
        Element(inertia[2], 2) = minimum;
        Element(result->centerOfMass, 2) = Element(locals.boxCenter, 2);
        const float a = ClampPositive(Element(inertia[2], 0));
        Element(inertia[0], 2) = a;
        Element(inertia[2], 0) = a;
        const float b = ClampPositive(Element(inertia[2], 1));
        Element(inertia[1], 2) = b;
        Element(inertia[2], 1) = b;
    }
}
