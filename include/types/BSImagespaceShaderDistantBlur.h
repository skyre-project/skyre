// BSImagespaceShaderDistantBlur -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderDistantBlur.cpp;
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
struct BSImagespaceShaderDistantBlur;

struct BSImagespaceShaderDistantBlur_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderDistantBlur* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderDistantBlur* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderDistantBlur* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderDistantBlur* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderDistantBlur* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderDistantBlur* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderDistantBlur* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderDistantBlur* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderDistantBlur* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderDistantBlur* self);
};
static_assert(sizeof(BSImagespaceShaderDistantBlur_vtbl) == 0x78, "BSImagespaceShaderDistantBlur vtable");

struct BSImagespaceShaderDistantBlur : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderDistantBlur();    // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a0e0

    // flat union member was: const BSImagespaceShaderDistantBlur_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderDistantBlur* Construct();                     // sub_1414f88b0
    SKD_METHOD BSImagespaceShaderDistantBlur* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);                 // sub_141508280
};

static_assert(sizeof(BSImagespaceShaderDistantBlur) == 0x1A8, "BSImagespaceShaderDistantBlur layout");
static_assert(offsetof(BSImagespaceShaderDistantBlur, _refCount) == 0x08, "BSImagespaceShaderDistantBlur layout");
static_assert(offsetof(BSImagespaceShaderDistantBlur, unk0C) == 0x0C, "BSImagespaceShaderDistantBlur layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderDistantBlur, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderDistantBlur, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderDistantBlur layout");
static_assert(offsetof(BSImagespaceShaderDistantBlur, shaderType) == 0x20, "BSImagespaceShaderDistantBlur layout");
static_assert(offsetof(BSImagespaceShaderDistantBlur, vertexShaders) == 0x28, "BSImagespaceShaderDistantBlur layout");
static_assert(offsetof(BSImagespaceShaderDistantBlur, pixelShaders) == 0x58, "BSImagespaceShaderDistantBlur layout");
static_assert(offsetof(BSImagespaceShaderDistantBlur, fxpFilename) == 0x88, "BSImagespaceShaderDistantBlur layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderDistantBlur, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderDistantBlur, active) == 0x98, "BSImagespaceShaderDistantBlur layout");
static_assert(offsetof(BSImagespaceShaderDistantBlur, paramsChanged) == 0x99, "BSImagespaceShaderDistantBlur layout");
static_assert(offsetof(BSImagespaceShaderDistantBlur, pad0A) == 0x9A, "BSImagespaceShaderDistantBlur layout");
static_assert(offsetof(BSImagespaceShaderDistantBlur, pad0C) == 0x9C, "BSImagespaceShaderDistantBlur layout");
static_assert(offsetof(BSImagespaceShaderDistantBlur, effects) == 0xA0, "BSImagespaceShaderDistantBlur layout");
static_assert(offsetof(BSImagespaceShaderDistantBlur, effectParams) == 0xB8, "BSImagespaceShaderDistantBlur layout");
static_assert(offsetof(BSImagespaceShaderDistantBlur, effectTextures) == 0xD0, "BSImagespaceShaderDistantBlur layout");
static_assert(offsetof(BSImagespaceShaderDistantBlur, effectInputs) == 0xE8, "BSImagespaceShaderDistantBlur layout");
static_assert(offsetof(BSImagespaceShaderDistantBlur, effectOutput) == 0x100, "BSImagespaceShaderDistantBlur layout");
static_assert(offsetof(BSImagespaceShaderDistantBlur, usesDynamicResolution) == 0x118, "BSImagespaceShaderDistantBlur layout");
static_assert(offsetof(BSImagespaceShaderDistantBlur, pad89) == 0x119, "BSImagespaceShaderDistantBlur layout");
static_assert(offsetof(BSImagespaceShaderDistantBlur, pad8A) == 0x11A, "BSImagespaceShaderDistantBlur layout");
static_assert(offsetof(BSImagespaceShaderDistantBlur, pad8C) == 0x11C, "BSImagespaceShaderDistantBlur layout");
static_assert(offsetof(BSImagespaceShaderDistantBlur, name) == 0x120, "BSImagespaceShaderDistantBlur layout");
static_assert(offsetof(BSImagespaceShaderDistantBlur, originalShaderName) == 0x128, "BSImagespaceShaderDistantBlur layout");
static_assert(offsetof(BSImagespaceShaderDistantBlur, version) == 0x130, "BSImagespaceShaderDistantBlur layout");
static_assert(offsetof(BSImagespaceShaderDistantBlur, minTempRegisters) == 0x134, "BSImagespaceShaderDistantBlur layout");
static_assert(offsetof(BSImagespaceShaderDistantBlur, vsConstantNames) == 0x138, "BSImagespaceShaderDistantBlur layout");
static_assert(offsetof(BSImagespaceShaderDistantBlur, psConstantNames) == 0x150, "BSImagespaceShaderDistantBlur layout");
static_assert(offsetof(BSImagespaceShaderDistantBlur, samplerNames) == 0x168, "BSImagespaceShaderDistantBlur layout");
static_assert(offsetof(BSImagespaceShaderDistantBlur, uavNames) == 0x180, "BSImagespaceShaderDistantBlur layout");
static_assert(offsetof(BSImagespaceShaderDistantBlur, computeShader) == 0x198, "BSImagespaceShaderDistantBlur layout");
static_assert(offsetof(BSImagespaceShaderDistantBlur, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderDistantBlur layout");
static_assert(offsetof(BSImagespaceShaderDistantBlur, isComputeShader) == 0x1A1, "BSImagespaceShaderDistantBlur layout");
