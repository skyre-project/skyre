// BSImagespaceShaderRefraction -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderRefraction.cpp;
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
struct BSImagespaceShaderRefraction;

struct BSImagespaceShaderRefraction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderRefraction* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderRefraction* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderRefraction* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderRefraction* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderRefraction* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderRefraction* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderRefraction* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderRefraction* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderRefraction* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderRefraction* self);
};
static_assert(sizeof(BSImagespaceShaderRefraction_vtbl) == 0x78, "BSImagespaceShaderRefraction vtable");

struct BSImagespaceShaderRefraction : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderRefraction();     // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150b1e0

    // flat union member was: const BSImagespaceShaderRefraction_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderRefraction* Construct();           // sub_141505350
    SKD_METHOD BSImagespaceShaderRefraction* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_141509790
};

static_assert(sizeof(BSImagespaceShaderRefraction) == 0x1A8, "BSImagespaceShaderRefraction layout");
static_assert(offsetof(BSImagespaceShaderRefraction, _refCount) == 0x08, "BSImagespaceShaderRefraction layout");
static_assert(offsetof(BSImagespaceShaderRefraction, unk0C) == 0x0C, "BSImagespaceShaderRefraction layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderRefraction, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderRefraction, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderRefraction layout");
static_assert(offsetof(BSImagespaceShaderRefraction, shaderType) == 0x20, "BSImagespaceShaderRefraction layout");
static_assert(offsetof(BSImagespaceShaderRefraction, vertexShaders) == 0x28, "BSImagespaceShaderRefraction layout");
static_assert(offsetof(BSImagespaceShaderRefraction, pixelShaders) == 0x58, "BSImagespaceShaderRefraction layout");
static_assert(offsetof(BSImagespaceShaderRefraction, fxpFilename) == 0x88, "BSImagespaceShaderRefraction layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderRefraction, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderRefraction, active) == 0x98, "BSImagespaceShaderRefraction layout");
static_assert(offsetof(BSImagespaceShaderRefraction, paramsChanged) == 0x99, "BSImagespaceShaderRefraction layout");
static_assert(offsetof(BSImagespaceShaderRefraction, pad0A) == 0x9A, "BSImagespaceShaderRefraction layout");
static_assert(offsetof(BSImagespaceShaderRefraction, pad0C) == 0x9C, "BSImagespaceShaderRefraction layout");
static_assert(offsetof(BSImagespaceShaderRefraction, effects) == 0xA0, "BSImagespaceShaderRefraction layout");
static_assert(offsetof(BSImagespaceShaderRefraction, effectParams) == 0xB8, "BSImagespaceShaderRefraction layout");
static_assert(offsetof(BSImagespaceShaderRefraction, effectTextures) == 0xD0, "BSImagespaceShaderRefraction layout");
static_assert(offsetof(BSImagespaceShaderRefraction, effectInputs) == 0xE8, "BSImagespaceShaderRefraction layout");
static_assert(offsetof(BSImagespaceShaderRefraction, effectOutput) == 0x100, "BSImagespaceShaderRefraction layout");
static_assert(offsetof(BSImagespaceShaderRefraction, usesDynamicResolution) == 0x118, "BSImagespaceShaderRefraction layout");
static_assert(offsetof(BSImagespaceShaderRefraction, pad89) == 0x119, "BSImagespaceShaderRefraction layout");
static_assert(offsetof(BSImagespaceShaderRefraction, pad8A) == 0x11A, "BSImagespaceShaderRefraction layout");
static_assert(offsetof(BSImagespaceShaderRefraction, pad8C) == 0x11C, "BSImagespaceShaderRefraction layout");
static_assert(offsetof(BSImagespaceShaderRefraction, name) == 0x120, "BSImagespaceShaderRefraction layout");
static_assert(offsetof(BSImagespaceShaderRefraction, originalShaderName) == 0x128, "BSImagespaceShaderRefraction layout");
static_assert(offsetof(BSImagespaceShaderRefraction, version) == 0x130, "BSImagespaceShaderRefraction layout");
static_assert(offsetof(BSImagespaceShaderRefraction, minTempRegisters) == 0x134, "BSImagespaceShaderRefraction layout");
static_assert(offsetof(BSImagespaceShaderRefraction, vsConstantNames) == 0x138, "BSImagespaceShaderRefraction layout");
static_assert(offsetof(BSImagespaceShaderRefraction, psConstantNames) == 0x150, "BSImagespaceShaderRefraction layout");
static_assert(offsetof(BSImagespaceShaderRefraction, samplerNames) == 0x168, "BSImagespaceShaderRefraction layout");
static_assert(offsetof(BSImagespaceShaderRefraction, uavNames) == 0x180, "BSImagespaceShaderRefraction layout");
static_assert(offsetof(BSImagespaceShaderRefraction, computeShader) == 0x198, "BSImagespaceShaderRefraction layout");
static_assert(offsetof(BSImagespaceShaderRefraction, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderRefraction layout");
static_assert(offsetof(BSImagespaceShaderRefraction, isComputeShader) == 0x1A1, "BSImagespaceShaderRefraction layout");
