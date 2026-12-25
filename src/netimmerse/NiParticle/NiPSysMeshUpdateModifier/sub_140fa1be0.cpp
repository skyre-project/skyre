// name: NiPSysMeshUpdateModifier::Update  // src: FO4_PDB (?Update@NiPSysMeshUpdateModifier@@UEAA_NMPEAVNiPSysData@@PEAVNiPoint3@@1PEAVNiColorA@@@Z, matched by vtable slot)
// sub_140fa1be0: moves the mesh of every particle to the particle: position, rotation about its axis and size; then updates
// the mesh at the particle's age.
#include <math.h>
#include "ni_field_modifier.h"
#include "types/NiMeshPSysData.h"
#include "types/NiPSysMeshUpdateModifier.h"
#include "types/NiUpdateData.h"

extern "C" __m128 sincosf_a8050(float angle);  // 1415a8050: sincosf: { sin, cos }

namespace {
using namespace ni_math;

__forceinline Matrix3 AngleAxisRotation(float angle, const Point3& axis) {
    const __m128 sinCos = sincosf_a8050(angle);  // src: GUESS (high)
    const float sine = _mm_cvtss_f32(sinCos);
    const float cosine = _mm_cvtss_f32(_mm_shuffle_ps(sinCos, sinCos, 1));
    const float rest = 1.0f - cosine;  // src: GUESS (medium)
    const float xy = axis.x * axis.y * rest, yz = axis.y * axis.z * rest, xz = axis.x * axis.z * rest;
    const float xs = sine * axis.x, ys = sine * axis.y, zs = sine * axis.z;
    return {{{axis.x * axis.x * rest + cosine, zs + xy, xz - ys},
             {xy - zs, axis.y * axis.y * rest + cosine, xs + yz},
             {ys + xz, yz - xs, axis.z * axis.z * rest + cosine}}};
}
}

extern "C" bool sub_140fa1be0(NiPSysMeshUpdateModifier* /* not used */, float /* not used */, NiMeshPSysData* data /* src: GUESS (high) */,
                              const Point3* positions /* src: GUESS (high) */, void* /* not used */, void* /* not used */) {
    const float* const angles = (const float*)data->rotationAngles;
    const Point3* const axes = (const Point3*)data->rotationAxes;
    for (unsigned short i = 0; i < data->active; ++i) {
        const ni_particles::ParticleInfo& particle = ((const ni_particles::ParticleInfo*)data->particleInfo)[i];
        NiAVObject* const mesh = ((NiAVObject**)data->particleMeshes->children.data)[i];
        mesh->local.translate = positions[i];
        if (angles && axes)
            mesh->local.rotate = AngleAxisRotation(angles[i], axes[i]);
        mesh->local.scale = fabsf(((const float*)data->sizes)[i] * ((const float*)data->radii)[i]);

        NiUpdateData update = {particle.age, 1};
        mesh->UpdateDownwardPass(&update, 0);
    }
    return true;
}
