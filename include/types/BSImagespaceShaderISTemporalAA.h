// BSImagespaceShaderISTemporalAA -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISTemporalAA.cpp, src/engine/bsgraphics/BSImagespaceShaderISTemporalAA_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSImagespaceShader at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSImagespaceShader=0
// inherit.py: was __vftable_ImageSpaceEffect_ -> the vtable pointer of base ImageSpaceEffect at 90
// inherit.py: was __vftable_NiBoneMatrixSetterI_ -> the vtable pointer of base NiBoneMatrixSetterI at 10
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSImagespaceShader.h"

struct BSComputeShader;
struct BSShaderMaterial;
struct ImageSpaceEffect;
struct ImageSpaceEffectParam;
struct ImageSpaceTexture;
struct BSImagespaceShaderISTemporalAA;

struct BSImagespaceShaderISTemporalAA_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISTemporalAA* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISTemporalAA* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISTemporalAA* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISTemporalAA* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISTemporalAA* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISTemporalAA* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISTemporalAA* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISTemporalAA* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISTemporalAA* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISTemporalAA* self);
};
static_assert(sizeof(BSImagespaceShaderISTemporalAA_vtbl) == 0x78, "BSImagespaceShaderISTemporalAA vtable");

struct BSImagespaceShaderISTemporalAA : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISTemporalAA();   // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150ac20

    // flat union member was: const BSImagespaceShaderISTemporalAA_vtbl* vtbl; // classhdr: vtable access

    uint64_t unk1A8;                          // 1A8  std::uint64_t
    uint64_t unk1B0;                          // 1B0  std::uint64_t
    uint64_t unk1B8;                          // 1B8  std::uint64_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISTemporalAA* BSImagespaceShader_141501750(); // sub_141501750
    SKD_METHOD BSImagespaceShaderISTemporalAA* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141509110
};

static_assert(sizeof(BSImagespaceShaderISTemporalAA) == 0x1C0, "BSImagespaceShaderISTemporalAA layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA, _refCount) == 0x08, "BSImagespaceShaderISTemporalAA layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA, unk0C) == 0x0C, "BSImagespaceShaderISTemporalAA layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISTemporalAA, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISTemporalAA, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISTemporalAA layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA, shaderType) == 0x20, "BSImagespaceShaderISTemporalAA layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA, vertexShaders) == 0x28, "BSImagespaceShaderISTemporalAA layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA, pixelShaders) == 0x58, "BSImagespaceShaderISTemporalAA layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA, fxpFilename) == 0x88, "BSImagespaceShaderISTemporalAA layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISTemporalAA, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISTemporalAA, active) == 0x98, "BSImagespaceShaderISTemporalAA layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA, paramsChanged) == 0x99, "BSImagespaceShaderISTemporalAA layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA, pad0A) == 0x9A, "BSImagespaceShaderISTemporalAA layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA, pad0C) == 0x9C, "BSImagespaceShaderISTemporalAA layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA, effects) == 0xA0, "BSImagespaceShaderISTemporalAA layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA, effectParams) == 0xB8, "BSImagespaceShaderISTemporalAA layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA, effectTextures) == 0xD0, "BSImagespaceShaderISTemporalAA layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA, effectInputs) == 0xE8, "BSImagespaceShaderISTemporalAA layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA, effectOutput) == 0x100, "BSImagespaceShaderISTemporalAA layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA, usesDynamicResolution) == 0x118, "BSImagespaceShaderISTemporalAA layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA, pad89) == 0x119, "BSImagespaceShaderISTemporalAA layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA, pad8A) == 0x11A, "BSImagespaceShaderISTemporalAA layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA, pad8C) == 0x11C, "BSImagespaceShaderISTemporalAA layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA, name) == 0x120, "BSImagespaceShaderISTemporalAA layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA, originalShaderName) == 0x128, "BSImagespaceShaderISTemporalAA layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA, version) == 0x130, "BSImagespaceShaderISTemporalAA layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA, minTempRegisters) == 0x134, "BSImagespaceShaderISTemporalAA layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA, vsConstantNames) == 0x138, "BSImagespaceShaderISTemporalAA layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA, psConstantNames) == 0x150, "BSImagespaceShaderISTemporalAA layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA, samplerNames) == 0x168, "BSImagespaceShaderISTemporalAA layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA, uavNames) == 0x180, "BSImagespaceShaderISTemporalAA layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA, computeShader) == 0x198, "BSImagespaceShaderISTemporalAA layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISTemporalAA layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA, isComputeShader) == 0x1A1, "BSImagespaceShaderISTemporalAA layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA, unk1A8) == 0x1A8, "BSImagespaceShaderISTemporalAA layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA, unk1B0) == 0x1B0, "BSImagespaceShaderISTemporalAA layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA, unk1B8) == 0x1B8, "BSImagespaceShaderISTemporalAA layout");
