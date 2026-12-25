// ni_field_modifier.h -- what the particle field modifiers (gravity, radial, vortex, air) share.
#pragma once
#include <math.h>
#include "ni_math.h"
#include "types/NiAVObject.h"
#include "types/NiNode.h"
#include "types/NiPSysData.h"
#include "types/NiPSysFieldModifier.h"
#include "types/NiParticleSystem.h"

extern "C" void NiTransform_Invert_f5510(const clib::NiTransform* self, clib::NiTransform* inverse);  // 1407f5510: NiTransform::Invert
extern "C" clib::NiTransform* NiTransform_times(const clib::NiTransform* self, clib::NiTransform* result, const clib::NiTransform* other);  // 1403059a0: NiTransform::operator*

namespace ni_particles {

// src: FO4_PDB (NiParticleInfo: m_kVelocity, m_fAge, m_fLifeSpan, m_fLastUpdate, m_usGeneration, m_usCode, sSubTexFrame, sSubTexFrameCount)
struct ParticleInfo {
    ni_math::Point3 velocity;           // 00
    float age;                          // 0C
    float lifeSpan;                     // 10
    float lastUpdate;                   // 14
    unsigned short generation;          // 18
    unsigned short code;                // 1A
    short subTextureFrame;              // 1C
    unsigned short subTextureFrameCount;  // 1E
};
static_assert(sizeof(ParticleInfo) == 0x20, "ParticleInfo layout");

static __forceinline float Max(float a, float b) { return a > b ? a : b; }

// the time that has passed since the particle was last updated, never negative
static __forceinline float TimeStep(const ParticleInfo& particle, float time) { return Max(time - particle.lastUpdate, 0.0f); }

// the transform from the space of the field object to the space of the particle system
static __forceinline clib::NiTransform FieldToSystem(const NiPSysFieldModifier& modifier)
{
    const clib::NiTransform fieldToWorld = ((const NiAVObject*)modifier.fieldObj)->world;  // src: GUESS (confidence: high)
    clib::NiTransform transform = modifier.target->world;
    clib::NiTransform worldToSystem;  // src: GUESS (confidence: high)
    NiTransform_Invert_f5510(&transform, &worldToSystem);
    NiTransform_times(&worldToSystem, &transform, &fieldToWorld);
    return transform;
}

}  // namespace ni_particles
