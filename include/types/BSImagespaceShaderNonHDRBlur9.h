// BSImagespaceShaderNonHDRBlur9 -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderNonHDRBlur9.cpp;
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
struct BSImagespaceShaderNonHDRBlur9;

struct BSImagespaceShaderNonHDRBlur9_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderNonHDRBlur9* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderNonHDRBlur9* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderNonHDRBlur9* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderNonHDRBlur9* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderNonHDRBlur9* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderNonHDRBlur9* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderNonHDRBlur9* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderNonHDRBlur9* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderNonHDRBlur9* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderNonHDRBlur9* self);
};
static_assert(sizeof(BSImagespaceShaderNonHDRBlur9_vtbl) == 0x78, "BSImagespaceShaderNonHDRBlur9 vtable");

struct BSImagespaceShaderNonHDRBlur9 : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderNonHDRBlur9();    // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150afe0

    // flat union member was: const BSImagespaceShaderNonHDRBlur9_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderNonHDRBlur9* Construct();                     // sub_141504240
    SKD_METHOD BSImagespaceShaderNonHDRBlur9* DeletingDtor(unsigned int releaseFlags /* src: GUESS (medium) */);       // sub_141509590
};

static_assert(sizeof(BSImagespaceShaderNonHDRBlur9) == 0x1A8, "BSImagespaceShaderNonHDRBlur9 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur9, _refCount) == 0x08, "BSImagespaceShaderNonHDRBlur9 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur9, unk0C) == 0x0C, "BSImagespaceShaderNonHDRBlur9 layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderNonHDRBlur9, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderNonHDRBlur9, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderNonHDRBlur9 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur9, shaderType) == 0x20, "BSImagespaceShaderNonHDRBlur9 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur9, vertexShaders) == 0x28, "BSImagespaceShaderNonHDRBlur9 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur9, pixelShaders) == 0x58, "BSImagespaceShaderNonHDRBlur9 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur9, fxpFilename) == 0x88, "BSImagespaceShaderNonHDRBlur9 layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderNonHDRBlur9, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderNonHDRBlur9, active) == 0x98, "BSImagespaceShaderNonHDRBlur9 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur9, paramsChanged) == 0x99, "BSImagespaceShaderNonHDRBlur9 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur9, pad0A) == 0x9A, "BSImagespaceShaderNonHDRBlur9 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur9, pad0C) == 0x9C, "BSImagespaceShaderNonHDRBlur9 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur9, effects) == 0xA0, "BSImagespaceShaderNonHDRBlur9 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur9, effectParams) == 0xB8, "BSImagespaceShaderNonHDRBlur9 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur9, effectTextures) == 0xD0, "BSImagespaceShaderNonHDRBlur9 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur9, effectInputs) == 0xE8, "BSImagespaceShaderNonHDRBlur9 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur9, effectOutput) == 0x100, "BSImagespaceShaderNonHDRBlur9 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur9, usesDynamicResolution) == 0x118, "BSImagespaceShaderNonHDRBlur9 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur9, pad89) == 0x119, "BSImagespaceShaderNonHDRBlur9 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur9, pad8A) == 0x11A, "BSImagespaceShaderNonHDRBlur9 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur9, pad8C) == 0x11C, "BSImagespaceShaderNonHDRBlur9 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur9, name) == 0x120, "BSImagespaceShaderNonHDRBlur9 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur9, originalShaderName) == 0x128, "BSImagespaceShaderNonHDRBlur9 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur9, version) == 0x130, "BSImagespaceShaderNonHDRBlur9 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur9, minTempRegisters) == 0x134, "BSImagespaceShaderNonHDRBlur9 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur9, vsConstantNames) == 0x138, "BSImagespaceShaderNonHDRBlur9 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur9, psConstantNames) == 0x150, "BSImagespaceShaderNonHDRBlur9 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur9, samplerNames) == 0x168, "BSImagespaceShaderNonHDRBlur9 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur9, uavNames) == 0x180, "BSImagespaceShaderNonHDRBlur9 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur9, computeShader) == 0x198, "BSImagespaceShaderNonHDRBlur9 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur9, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderNonHDRBlur9 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur9, isComputeShader) == 0x1A1, "BSImagespaceShaderNonHDRBlur9 layout");
