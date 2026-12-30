// BSImagespaceShaderRadialBlur -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderRadialBlur.cpp;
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
struct BSImagespaceShaderRadialBlur;

struct BSImagespaceShaderRadialBlur_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderRadialBlur* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderRadialBlur* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderRadialBlur* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderRadialBlur* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderRadialBlur* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderRadialBlur* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderRadialBlur* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderRadialBlur* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderRadialBlur* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderRadialBlur* self);
};
static_assert(sizeof(BSImagespaceShaderRadialBlur_vtbl) == 0x78, "BSImagespaceShaderRadialBlur vtable");

struct BSImagespaceShaderRadialBlur : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderRadialBlur();     // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150b010

    // flat union member was: const BSImagespaceShaderRadialBlur_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderRadialBlur* Construct();           // sub_141504590
    SKD_METHOD BSImagespaceShaderRadialBlur* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1415095d0
};

static_assert(sizeof(BSImagespaceShaderRadialBlur) == 0x1A8, "BSImagespaceShaderRadialBlur layout");
static_assert(offsetof(BSImagespaceShaderRadialBlur, _refCount) == 0x08, "BSImagespaceShaderRadialBlur layout");
static_assert(offsetof(BSImagespaceShaderRadialBlur, unk0C) == 0x0C, "BSImagespaceShaderRadialBlur layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderRadialBlur, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderRadialBlur, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderRadialBlur layout");
static_assert(offsetof(BSImagespaceShaderRadialBlur, shaderType) == 0x20, "BSImagespaceShaderRadialBlur layout");
static_assert(offsetof(BSImagespaceShaderRadialBlur, vertexShaders) == 0x28, "BSImagespaceShaderRadialBlur layout");
static_assert(offsetof(BSImagespaceShaderRadialBlur, pixelShaders) == 0x58, "BSImagespaceShaderRadialBlur layout");
static_assert(offsetof(BSImagespaceShaderRadialBlur, fxpFilename) == 0x88, "BSImagespaceShaderRadialBlur layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderRadialBlur, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderRadialBlur, active) == 0x98, "BSImagespaceShaderRadialBlur layout");
static_assert(offsetof(BSImagespaceShaderRadialBlur, paramsChanged) == 0x99, "BSImagespaceShaderRadialBlur layout");
static_assert(offsetof(BSImagespaceShaderRadialBlur, pad0A) == 0x9A, "BSImagespaceShaderRadialBlur layout");
static_assert(offsetof(BSImagespaceShaderRadialBlur, pad0C) == 0x9C, "BSImagespaceShaderRadialBlur layout");
static_assert(offsetof(BSImagespaceShaderRadialBlur, effects) == 0xA0, "BSImagespaceShaderRadialBlur layout");
static_assert(offsetof(BSImagespaceShaderRadialBlur, effectParams) == 0xB8, "BSImagespaceShaderRadialBlur layout");
static_assert(offsetof(BSImagespaceShaderRadialBlur, effectTextures) == 0xD0, "BSImagespaceShaderRadialBlur layout");
static_assert(offsetof(BSImagespaceShaderRadialBlur, effectInputs) == 0xE8, "BSImagespaceShaderRadialBlur layout");
static_assert(offsetof(BSImagespaceShaderRadialBlur, effectOutput) == 0x100, "BSImagespaceShaderRadialBlur layout");
static_assert(offsetof(BSImagespaceShaderRadialBlur, usesDynamicResolution) == 0x118, "BSImagespaceShaderRadialBlur layout");
static_assert(offsetof(BSImagespaceShaderRadialBlur, pad89) == 0x119, "BSImagespaceShaderRadialBlur layout");
static_assert(offsetof(BSImagespaceShaderRadialBlur, pad8A) == 0x11A, "BSImagespaceShaderRadialBlur layout");
static_assert(offsetof(BSImagespaceShaderRadialBlur, pad8C) == 0x11C, "BSImagespaceShaderRadialBlur layout");
static_assert(offsetof(BSImagespaceShaderRadialBlur, name) == 0x120, "BSImagespaceShaderRadialBlur layout");
static_assert(offsetof(BSImagespaceShaderRadialBlur, originalShaderName) == 0x128, "BSImagespaceShaderRadialBlur layout");
static_assert(offsetof(BSImagespaceShaderRadialBlur, version) == 0x130, "BSImagespaceShaderRadialBlur layout");
static_assert(offsetof(BSImagespaceShaderRadialBlur, minTempRegisters) == 0x134, "BSImagespaceShaderRadialBlur layout");
static_assert(offsetof(BSImagespaceShaderRadialBlur, vsConstantNames) == 0x138, "BSImagespaceShaderRadialBlur layout");
static_assert(offsetof(BSImagespaceShaderRadialBlur, psConstantNames) == 0x150, "BSImagespaceShaderRadialBlur layout");
static_assert(offsetof(BSImagespaceShaderRadialBlur, samplerNames) == 0x168, "BSImagespaceShaderRadialBlur layout");
static_assert(offsetof(BSImagespaceShaderRadialBlur, uavNames) == 0x180, "BSImagespaceShaderRadialBlur layout");
static_assert(offsetof(BSImagespaceShaderRadialBlur, computeShader) == 0x198, "BSImagespaceShaderRadialBlur layout");
static_assert(offsetof(BSImagespaceShaderRadialBlur, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderRadialBlur layout");
static_assert(offsetof(BSImagespaceShaderRadialBlur, isComputeShader) == 0x1A1, "BSImagespaceShaderRadialBlur layout");
