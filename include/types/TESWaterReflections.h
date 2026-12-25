// TESWaterReflections -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESWaterReflections.cpp;
// keep it in step with the class file.
// REAL BASES: NiRefObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiRefObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiRefObject.h"

struct BSCubeMapCamera;
struct BSCullingProcess;
struct BSShaderAccumulator;
struct BSWaterShaderMaterial;
struct TESWaterReflections;

struct TESWaterReflections_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESWaterReflections* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(TESWaterReflections* self);
};
static_assert(sizeof(TESWaterReflections_vtbl) == 0x10, "TESWaterReflections vtable");

struct TESWaterReflections : public NiRefObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESWaterReflections();              // slot 000

    // flat union member was: const TESWaterReflections_vtbl* vtbl;         // classhdr: vtable access

    uint16_t flags;                           // 10  REX::TEnumSet<Flags, std::uint16_t>
    uint16_t pad12;                           // 12  std::uint16_t
    clib::NiPlane reflectPlane;               // 14  NiPlane
    uint32_t pad24;                           // 24  std::uint32_t
    BSCubeMapCamera* cubeMapCamera;           // 28  NiPointer<BSCubeMapCamera>
    BSShaderAccumulator* sorter;              // 30  NiPointer<BSShaderAccumulator>
    BSCullingProcess* cullingProcess;         // 38
    BSWaterShaderMaterial* waterMaterial;     // 40
    float reflectionUpdateTimer;              // 48
    uint32_t currentCubeMapFace;              // 4C  std::uint32_t
    clib::TESWaterReflections__CubeMapSide cubeMapSides[6]; // 50  CubeMapSide [6]
    bool activeThisFrame;                     // 80
    uint8_t pad81;                            // 81  std::uint8_t
    uint16_t pad82;                           // 82  std::uint16_t
    uint32_t pad84;                           // 84  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESWaterReflections* Construct_140527fe0(int* params /* src: GUESS (medium) */, int* outRef /* src: GUESS (medium) */, short initFlags /* src: GUESS (medium) */, char* source /* src: GUESS (medium) */); // sub_140527fe0
    SKD_METHOD void** Destruct();                       // sub_1405281e0
    SKD_METHOD char Update();                           // sub_1405282a0
    SKD_METHOD TESWaterReflections* Dtor(char flags /* src: GUESS (high) */); // sub_14052f1b0
};

static_assert(sizeof(TESWaterReflections) == 0x88, "TESWaterReflections layout");
static_assert(offsetof(TESWaterReflections, _refCount) == 0x08, "TESWaterReflections layout");
static_assert(offsetof(TESWaterReflections, unk0C) == 0x0C, "TESWaterReflections layout");
static_assert(offsetof(TESWaterReflections, flags) == 0x10, "TESWaterReflections layout");
static_assert(offsetof(TESWaterReflections, pad12) == 0x12, "TESWaterReflections layout");
static_assert(offsetof(TESWaterReflections, reflectPlane) == 0x14, "TESWaterReflections layout");
static_assert(offsetof(TESWaterReflections, pad24) == 0x24, "TESWaterReflections layout");
static_assert(offsetof(TESWaterReflections, cubeMapCamera) == 0x28, "TESWaterReflections layout");
static_assert(offsetof(TESWaterReflections, sorter) == 0x30, "TESWaterReflections layout");
static_assert(offsetof(TESWaterReflections, cullingProcess) == 0x38, "TESWaterReflections layout");
static_assert(offsetof(TESWaterReflections, waterMaterial) == 0x40, "TESWaterReflections layout");
static_assert(offsetof(TESWaterReflections, reflectionUpdateTimer) == 0x48, "TESWaterReflections layout");
static_assert(offsetof(TESWaterReflections, currentCubeMapFace) == 0x4C, "TESWaterReflections layout");
static_assert(offsetof(TESWaterReflections, cubeMapSides) == 0x50, "TESWaterReflections layout");
static_assert(offsetof(TESWaterReflections, activeThisFrame) == 0x80, "TESWaterReflections layout");
static_assert(offsetof(TESWaterReflections, pad81) == 0x81, "TESWaterReflections layout");
static_assert(offsetof(TESWaterReflections, pad82) == 0x82, "TESWaterReflections layout");
static_assert(offsetof(TESWaterReflections, pad84) == 0x84, "TESWaterReflections layout");
