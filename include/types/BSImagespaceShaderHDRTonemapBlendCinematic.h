// BSImagespaceShaderHDRTonemapBlendCinematic -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderHDRTonemapBlendCinematic.cpp;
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
struct BSImagespaceShaderHDRTonemapBlendCinematic;

struct BSImagespaceShaderHDRTonemapBlendCinematic_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderHDRTonemapBlendCinematic* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderHDRTonemapBlendCinematic* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderHDRTonemapBlendCinematic* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderHDRTonemapBlendCinematic* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderHDRTonemapBlendCinematic* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderHDRTonemapBlendCinematic* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderHDRTonemapBlendCinematic* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderHDRTonemapBlendCinematic* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderHDRTonemapBlendCinematic* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderHDRTonemapBlendCinematic* self);
};
static_assert(sizeof(BSImagespaceShaderHDRTonemapBlendCinematic_vtbl) == 0x78, "BSImagespaceShaderHDRTonemapBlendCinematic vtable");

struct BSImagespaceShaderHDRTonemapBlendCinematic : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderHDRTonemapBlendCinematic(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a400

    // flat union member was: const BSImagespaceShaderHDRTonemapBlendCinematic_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderHDRTonemapBlendCinematic* Construct();                    // sub_1414fb7f0
    SKD_METHOD BSImagespaceShaderHDRTonemapBlendCinematic* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141508610
};

static_assert(sizeof(BSImagespaceShaderHDRTonemapBlendCinematic) == 0x1A8, "BSImagespaceShaderHDRTonemapBlendCinematic layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematic, _refCount) == 0x08, "BSImagespaceShaderHDRTonemapBlendCinematic layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematic, unk0C) == 0x0C, "BSImagespaceShaderHDRTonemapBlendCinematic layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderHDRTonemapBlendCinematic, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematic, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderHDRTonemapBlendCinematic layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematic, shaderType) == 0x20, "BSImagespaceShaderHDRTonemapBlendCinematic layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematic, vertexShaders) == 0x28, "BSImagespaceShaderHDRTonemapBlendCinematic layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematic, pixelShaders) == 0x58, "BSImagespaceShaderHDRTonemapBlendCinematic layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematic, fxpFilename) == 0x88, "BSImagespaceShaderHDRTonemapBlendCinematic layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderHDRTonemapBlendCinematic, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematic, active) == 0x98, "BSImagespaceShaderHDRTonemapBlendCinematic layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematic, paramsChanged) == 0x99, "BSImagespaceShaderHDRTonemapBlendCinematic layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematic, pad0A) == 0x9A, "BSImagespaceShaderHDRTonemapBlendCinematic layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematic, pad0C) == 0x9C, "BSImagespaceShaderHDRTonemapBlendCinematic layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematic, effects) == 0xA0, "BSImagespaceShaderHDRTonemapBlendCinematic layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematic, effectParams) == 0xB8, "BSImagespaceShaderHDRTonemapBlendCinematic layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematic, effectTextures) == 0xD0, "BSImagespaceShaderHDRTonemapBlendCinematic layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematic, effectInputs) == 0xE8, "BSImagespaceShaderHDRTonemapBlendCinematic layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematic, effectOutput) == 0x100, "BSImagespaceShaderHDRTonemapBlendCinematic layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematic, usesDynamicResolution) == 0x118, "BSImagespaceShaderHDRTonemapBlendCinematic layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematic, pad89) == 0x119, "BSImagespaceShaderHDRTonemapBlendCinematic layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematic, pad8A) == 0x11A, "BSImagespaceShaderHDRTonemapBlendCinematic layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematic, pad8C) == 0x11C, "BSImagespaceShaderHDRTonemapBlendCinematic layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematic, name) == 0x120, "BSImagespaceShaderHDRTonemapBlendCinematic layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematic, originalShaderName) == 0x128, "BSImagespaceShaderHDRTonemapBlendCinematic layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematic, version) == 0x130, "BSImagespaceShaderHDRTonemapBlendCinematic layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematic, minTempRegisters) == 0x134, "BSImagespaceShaderHDRTonemapBlendCinematic layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematic, vsConstantNames) == 0x138, "BSImagespaceShaderHDRTonemapBlendCinematic layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematic, psConstantNames) == 0x150, "BSImagespaceShaderHDRTonemapBlendCinematic layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematic, samplerNames) == 0x168, "BSImagespaceShaderHDRTonemapBlendCinematic layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematic, uavNames) == 0x180, "BSImagespaceShaderHDRTonemapBlendCinematic layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematic, computeShader) == 0x198, "BSImagespaceShaderHDRTonemapBlendCinematic layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematic, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderHDRTonemapBlendCinematic layout");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematic, isComputeShader) == 0x1A1, "BSImagespaceShaderHDRTonemapBlendCinematic layout");
