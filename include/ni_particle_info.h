// ni_particle_info.h -- the record a particle system keeps per particle (NiPSysData::particleInfo). Names: FO4_PDB (same layout there).
#pragma once
#include "types/_nested.h"

struct NiParticleInfo {
    clib::NiPoint3 velocity;           // 00
    float age;                         // 0C
    float lifeSpan;                    // 10
    float lastUpdate;                  // 14
    unsigned short generation;         // 18
    unsigned short code;               // 1A
    short subTexFrame;                 // 1C
    unsigned short subTexFrameCount;   // 1E
};
static_assert(sizeof(NiParticleInfo) == 0x20, "NiParticleInfo layout");
