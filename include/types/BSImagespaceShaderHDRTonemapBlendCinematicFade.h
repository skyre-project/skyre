// BSImagespaceShaderHDRTonemapBlendCinematicFade -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderHDRTonemapBlendCinematicFade.cpp;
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
struct BSImagespaceShaderHDRTonemapBlendCinematicFade;

struct BSImagespaceShaderHDRTonemapBlendCinematicFade_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderHDRTonemapBlendCinematicFade* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderHDRTonemapBlendCinematicFade* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderHDRTonemapBlendCinematicFade* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderHDRTonemapBlendCinematicFade* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderHDRTonemapBlendCinematicFade* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderHDRTonemapBlendCinematicFade* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderHDRTonemapBlendCinematicFade* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderHDRTonemapBlendCinematicFade* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderHDRTonemapBlendCinematicFade* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderHDRTonemapBlendCinematicFade* self);
};
static_assert(sizeof(BSImagespaceShaderHDRTonemapBlendCinematicFade_vtbl) == 0x78, "BSImagespaceShaderHDRTonemapBlendCinematicFade vtable");

struct BSImagespaceShaderHDRTonemapBlendCinematicFade : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderHDRTonemapBlendCinematicFade(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a430

    // flat union member was: const BSImagespaceShaderHDRTonemapBlendCinematicFade_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderHDRTonemapBlendCinematicFade* Construct();                      // sub_1414fba70
    SKD_METHOD BSImagespaceShaderHDRTonemapBlendCinematicFade* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141508650
};

static_assert(sizeof(BSImagespaceShaderHDRTonemapBlendCinematicFade) == 0x1A8, "BSImagespaceShaderHDRTonemapBlendCinematicFade layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematicFade, _refCount) == 0x08, "BSImagespaceShaderHDRTonemapBlendCinematicFade layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematicFade, unk0C) == 0x0C, "BSImagespaceShaderHDRTonemapBlendCinematicFade layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderHDRTonemapBlendCinematicFade, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematicFade, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderHDRTonemapBlendCinematicFade layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematicFade, shaderType) == 0x20, "BSImagespaceShaderHDRTonemapBlendCinematicFade layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematicFade, vertexShaders) == 0x28, "BSImagespaceShaderHDRTonemapBlendCinematicFade layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematicFade, pixelShaders) == 0x58, "BSImagespaceShaderHDRTonemapBlendCinematicFade layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematicFade, fxpFilename) == 0x88, "BSImagespaceShaderHDRTonemapBlendCinematicFade layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderHDRTonemapBlendCinematicFade, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematicFade, active) == 0x98, "BSImagespaceShaderHDRTonemapBlendCinematicFade layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematicFade, paramsChanged) == 0x99, "BSImagespaceShaderHDRTonemapBlendCinematicFade layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematicFade, pad0A) == 0x9A, "BSImagespaceShaderHDRTonemapBlendCinematicFade layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematicFade, pad0C) == 0x9C, "BSImagespaceShaderHDRTonemapBlendCinematicFade layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematicFade, effects) == 0xA0, "BSImagespaceShaderHDRTonemapBlendCinematicFade layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematicFade, effectParams) == 0xB8, "BSImagespaceShaderHDRTonemapBlendCinematicFade layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematicFade, effectTextures) == 0xD0, "BSImagespaceShaderHDRTonemapBlendCinematicFade layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematicFade, effectInputs) == 0xE8, "BSImagespaceShaderHDRTonemapBlendCinematicFade layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematicFade, effectOutput) == 0x100, "BSImagespaceShaderHDRTonemapBlendCinematicFade layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematicFade, usesDynamicResolution) == 0x118, "BSImagespaceShaderHDRTonemapBlendCinematicFade layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematicFade, pad89) == 0x119, "BSImagespaceShaderHDRTonemapBlendCinematicFade layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematicFade, pad8A) == 0x11A, "BSImagespaceShaderHDRTonemapBlendCinematicFade layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematicFade, pad8C) == 0x11C, "BSImagespaceShaderHDRTonemapBlendCinematicFade layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematicFade, name) == 0x120, "BSImagespaceShaderHDRTonemapBlendCinematicFade layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematicFade, originalShaderName) == 0x128, "BSImagespaceShaderHDRTonemapBlendCinematicFade layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematicFade, version) == 0x130, "BSImagespaceShaderHDRTonemapBlendCinematicFade layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematicFade, minTempRegisters) == 0x134, "BSImagespaceShaderHDRTonemapBlendCinematicFade layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematicFade, vsConstantNames) == 0x138, "BSImagespaceShaderHDRTonemapBlendCinematicFade layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematicFade, psConstantNames) == 0x150, "BSImagespaceShaderHDRTonemapBlendCinematicFade layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematicFade, samplerNames) == 0x168, "BSImagespaceShaderHDRTonemapBlendCinematicFade layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematicFade, uavNames) == 0x180, "BSImagespaceShaderHDRTonemapBlendCinematicFade layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematicFade, computeShader) == 0x198, "BSImagespaceShaderHDRTonemapBlendCinematicFade layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematicFade, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderHDRTonemapBlendCinematicFade layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematicFade, isComputeShader) == 0x1A1, "BSImagespaceShaderHDRTonemapBlendCinematicFade layout");
