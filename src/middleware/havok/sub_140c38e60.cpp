// name: hkpInertiaTensorComputer::computeGeometryVolumeMassPropertiesFromMesh  // src: GUESS (confidence: medium) (volume integrals about the box centre, scaled to the mass; returns 1 without volume)
// Reconstruct sub_140c38e60: compute mesh volume mass properties with error return on non-positive volume/mass
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct MeshGeometry {
    void* verts;
    unsigned int numVerts;
};

struct VolumeIntegrals {
    char pad[100];
    float volume;
    char rest[0x28];  // retail room 0xb0 (rsp0-0xb8 .. saved regs); sub_140c3a380 touches up to +0x8c
};

struct BoxMassProps {
    float volume;
    float mass;
    float pad0[2];
    __m128 centerOfMass;
    __m128 inertia0;
    __m128 inertia1;
    __m128 inertia2;
};

struct MassProperties {
    float volume;
    float mass;
    float pad0[2];
    __m128 centerOfMass;
    __m128 inertia0;
    __m128 inertia1;
    __m128 inertia2;
};
}

extern "C" void ComputeAABBCenterAndExtent(void* pts, unsigned int count, __m128* outCenter, __m128* outExtent);  // 140c3a770
extern "C" long long hkpInertiaTensorComputer_computeBoxVolumeMassProperties(float* halfExtents, float mass, void* result);  // 140c364c0
extern "C" void hkpVolumeIntegrals_ComputeVolumeIntegrals(VolumeIntegrals* self, const MeshGeometry* geom, const __m128* offset);  // 140c3a380
extern "C" float* computeInertiaFromIntegrals(float* integrals, float mass, float density, float* center, float* inertia);  // 140c39890

extern "C" __m128 DAT_141864da0;
extern "C" float DAT_141b5bde4;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140c38e60(const MeshGeometry* geom /* src: GUESS (medium) */, float a2, MassProperties* massOut /* src: GUESS (medium) */) {
    __m128 zero = _mm_setzero_ps();
    if (a2 <= 0.0f) {
        return 1;
    }

    __m128 center;
    __m128 halfExtents;
    ComputeAABBCenterAndExtent(geom->verts, geom->numVerts, &center, &halfExtents);

    BoxMassProps boxProps;
    *(long long*)&boxProps.volume = 0;
    boxProps.centerOfMass = zero;
    boxProps.inertia0 = zero;
    boxProps.inertia1 = zero;
    boxProps.inertia2 = zero;

    hkpInertiaTensorComputer_computeBoxVolumeMassProperties((float*)&halfExtents, a2, &boxProps);

    halfExtents = _mm_xor_ps(kMask_AllS, center);

    VolumeIntegrals integrals;
    hkpVolumeIntegrals_ComputeVolumeIntegrals(&integrals, geom, &halfExtents);

    float vol = integrals.volume;
    if (vol <= 0.0f) {
        return 1;
    }

    massOut->volume = vol;
    massOut->mass = a2;
    float* inertiaPtr = (float*)&massOut->inertia0;
    computeInertiaFromIntegrals((float*)&integrals, a2, a2 / vol, (float*)&massOut->centerOfMass, inertiaPtr);

    massOut->centerOfMass = _mm_add_ps(massOut->centerOfMass, center);
    float scale = kFloat_0p1;
    float minIxx = boxProps.inertia0.m128_f32[0] * scale;

    if (minIxx > inertiaPtr[0]) {
        float cx = center.m128_f32[0];
        inertiaPtr[0] = minIxx;
        massOut->centerOfMass.m128_f32[0] = cx;
        float offXY = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(inertiaPtr[1]), zero));
        inertiaPtr[4] = offXY;
        float offZX = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(inertiaPtr[2]), zero));
        inertiaPtr[1] = offXY;
        inertiaPtr[8] = offZX;
        inertiaPtr[2] = offZX;
    }

    float minIyy = boxProps.inertia1.m128_f32[1] * scale;
    if (minIyy > inertiaPtr[5]) {
        inertiaPtr[5] = minIyy;
        massOut->centerOfMass.m128_f32[1] = center.m128_f32[1];
        float offXY = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(inertiaPtr[4]), zero));
        inertiaPtr[1] = offXY;
        inertiaPtr[4] = offXY;
        float offZX = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(inertiaPtr[6]), zero));
        inertiaPtr[9] = offZX;
        inertiaPtr[6] = offZX;
    }

    float minIzz = boxProps.inertia2.m128_f32[2] * scale;
    if (minIzz > inertiaPtr[10]) {
        inertiaPtr[10] = minIzz;
        massOut->centerOfMass.m128_f32[2] = center.m128_f32[2];
        float offXY = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(inertiaPtr[8]), zero));
        inertiaPtr[2] = offXY;
        inertiaPtr[8] = offXY;
        float offZX = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(inertiaPtr[9]), zero));
        inertiaPtr[6] = offZX;
        inertiaPtr[9] = offZX;
    }

    return 0;
}
