// Precipitation -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/Precipitation/Precipitation.cpp, src/game/misc/Precipitation/Precipitation_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSGeometry;
struct Precipitation;

struct Opaque_14040f890_camHolder__p;  // classhdr: method type
struct Precipitation_vtbl {
    /* 000 */ void* (*__vecDelDtor)(Precipitation* self, unsigned int flags);
};
static_assert(sizeof(Precipitation_vtbl) == 0x8, "Precipitation vtable");

struct BGSShaderParticleGeometryData;  // classhdr: method type
struct Precipitation {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Precipitation();                    // slot 000

    // flat union member was: const Precipitation_vtbl* vtbl;               // classhdr: vtable access

    unsigned char _pad_8[0x8];
    clib::Precipitation__OcclusionMapData occlusionData; // 10  OcclusionMapData
    BSGeometry* currentPrecip;                // 70  NiPointer<BSGeometry>
    BSGeometry* lastPrecip;                   // 78  NiPointer<BSGeometry>
    float lastCubeSize;                       // 80
    float currentParticleDensity;             // 84
    float lastParticleDensity;                // 88
    uint32_t pad8C;                           // 8C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD Precipitation* Construct();              // sub_14040eda0
    SKD_METHOD __int64 Destruct();                      // sub_14040ee10
    SKD_METHOD void SetupMask();                        // sub_14040f530
    SKD_METHOD __int64 RenderMask(void* transformBlock /* src: GUESS (medium) written at +0xED0..+0xF00 */); // sub_14040f6f0
    SKD_METHOD Precipitation* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_1404102d0
    SKD_METHOD void Update(float deltaTime /* src: GUESS (low) */); // sub_14040eed0
    SKD_METHOD void FlushAll();                         // sub_14040f3c0
    SKD_METHOD void UpdateProjection(Opaque_14040f890_camHolder__p* camHolder__p); // sub_14040f890
    SKD_METHOD long long ReleaseReferences();           // sub_1404101d0
    static SKD_METHOD long long CreatePrecip(void* outRef__p, BGSShaderParticleGeometryData* actorRef /* src: GUESS (medium) */, float* outValue /* src: GUESS (medium) */, float* outScale /* src: GUESS (medium) */); // sub_14040f470
    SKD_METHOD void UpdateRainOcclusionData(BGSShaderParticleGeometryData* geometryData /* src: GUESS (medium) */); // sub_14040fed0
    static SKD_METHOD void UpdateOcclusionMask();       // sub_14040ea30
};

static_assert(sizeof(Precipitation) == 0x90, "Precipitation layout");
static_assert(offsetof(Precipitation, occlusionData) == 0x10, "Precipitation layout");
static_assert(offsetof(Precipitation, currentPrecip) == 0x70, "Precipitation layout");
static_assert(offsetof(Precipitation, lastPrecip) == 0x78, "Precipitation layout");
static_assert(offsetof(Precipitation, lastCubeSize) == 0x80, "Precipitation layout");
static_assert(offsetof(Precipitation, currentParticleDensity) == 0x84, "Precipitation layout");
static_assert(offsetof(Precipitation, lastParticleDensity) == 0x88, "Precipitation layout");
static_assert(offsetof(Precipitation, pad8C) == 0x8C, "Precipitation layout");
