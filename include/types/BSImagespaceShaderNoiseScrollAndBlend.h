// BSImagespaceShaderNoiseScrollAndBlend -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderNoiseScrollAndBlend.cpp;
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
struct BSImagespaceShaderNoiseScrollAndBlend;

struct BSImagespaceShaderNoiseScrollAndBlend_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderNoiseScrollAndBlend* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderNoiseScrollAndBlend* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderNoiseScrollAndBlend* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderNoiseScrollAndBlend* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderNoiseScrollAndBlend* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderNoiseScrollAndBlend* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderNoiseScrollAndBlend* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderNoiseScrollAndBlend* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderNoiseScrollAndBlend* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderNoiseScrollAndBlend* self);
};
static_assert(sizeof(BSImagespaceShaderNoiseScrollAndBlend_vtbl) == 0x78, "BSImagespaceShaderNoiseScrollAndBlend vtable");

struct BSImagespaceShaderNoiseScrollAndBlend : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderNoiseScrollAndBlend(); // slot 000
    virtual void PreRender() override;                  // slot 00A  retail: sub_14150b590
    virtual void PostRender() override;                 // slot 00B  retail: sub_14150b4f0
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150ae90

    // flat union member was: const BSImagespaceShaderNoiseScrollAndBlend_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderNoiseScrollAndBlend* Construct();           // sub_141502ba0
    SKD_METHOD BSImagespaceShaderNoiseScrollAndBlend* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1415093d0
};

static_assert(sizeof(BSImagespaceShaderNoiseScrollAndBlend) == 0x1A8, "BSImagespaceShaderNoiseScrollAndBlend layout");
static_assert(offsetof(BSImagespaceShaderNoiseScrollAndBlend, _refCount) == 0x08, "BSImagespaceShaderNoiseScrollAndBlend layout");
static_assert(offsetof(BSImagespaceShaderNoiseScrollAndBlend, unk0C) == 0x0C, "BSImagespaceShaderNoiseScrollAndBlend layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderNoiseScrollAndBlend, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderNoiseScrollAndBlend, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderNoiseScrollAndBlend layout");
static_assert(offsetof(BSImagespaceShaderNoiseScrollAndBlend, shaderType) == 0x20, "BSImagespaceShaderNoiseScrollAndBlend layout");
static_assert(offsetof(BSImagespaceShaderNoiseScrollAndBlend, vertexShaders) == 0x28, "BSImagespaceShaderNoiseScrollAndBlend layout");
static_assert(offsetof(BSImagespaceShaderNoiseScrollAndBlend, pixelShaders) == 0x58, "BSImagespaceShaderNoiseScrollAndBlend layout");
static_assert(offsetof(BSImagespaceShaderNoiseScrollAndBlend, fxpFilename) == 0x88, "BSImagespaceShaderNoiseScrollAndBlend layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderNoiseScrollAndBlend, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderNoiseScrollAndBlend, active) == 0x98, "BSImagespaceShaderNoiseScrollAndBlend layout");
static_assert(offsetof(BSImagespaceShaderNoiseScrollAndBlend, paramsChanged) == 0x99, "BSImagespaceShaderNoiseScrollAndBlend layout");
static_assert(offsetof(BSImagespaceShaderNoiseScrollAndBlend, pad0A) == 0x9A, "BSImagespaceShaderNoiseScrollAndBlend layout");
static_assert(offsetof(BSImagespaceShaderNoiseScrollAndBlend, pad0C) == 0x9C, "BSImagespaceShaderNoiseScrollAndBlend layout");
static_assert(offsetof(BSImagespaceShaderNoiseScrollAndBlend, effects) == 0xA0, "BSImagespaceShaderNoiseScrollAndBlend layout");
static_assert(offsetof(BSImagespaceShaderNoiseScrollAndBlend, effectParams) == 0xB8, "BSImagespaceShaderNoiseScrollAndBlend layout");
static_assert(offsetof(BSImagespaceShaderNoiseScrollAndBlend, effectTextures) == 0xD0, "BSImagespaceShaderNoiseScrollAndBlend layout");
static_assert(offsetof(BSImagespaceShaderNoiseScrollAndBlend, effectInputs) == 0xE8, "BSImagespaceShaderNoiseScrollAndBlend layout");
static_assert(offsetof(BSImagespaceShaderNoiseScrollAndBlend, effectOutput) == 0x100, "BSImagespaceShaderNoiseScrollAndBlend layout");
static_assert(offsetof(BSImagespaceShaderNoiseScrollAndBlend, usesDynamicResolution) == 0x118, "BSImagespaceShaderNoiseScrollAndBlend layout");
static_assert(offsetof(BSImagespaceShaderNoiseScrollAndBlend, pad89) == 0x119, "BSImagespaceShaderNoiseScrollAndBlend layout");
static_assert(offsetof(BSImagespaceShaderNoiseScrollAndBlend, pad8A) == 0x11A, "BSImagespaceShaderNoiseScrollAndBlend layout");
static_assert(offsetof(BSImagespaceShaderNoiseScrollAndBlend, pad8C) == 0x11C, "BSImagespaceShaderNoiseScrollAndBlend layout");
static_assert(offsetof(BSImagespaceShaderNoiseScrollAndBlend, name) == 0x120, "BSImagespaceShaderNoiseScrollAndBlend layout");
static_assert(offsetof(BSImagespaceShaderNoiseScrollAndBlend, originalShaderName) == 0x128, "BSImagespaceShaderNoiseScrollAndBlend layout");
static_assert(offsetof(BSImagespaceShaderNoiseScrollAndBlend, version) == 0x130, "BSImagespaceShaderNoiseScrollAndBlend layout");
static_assert(offsetof(BSImagespaceShaderNoiseScrollAndBlend, minTempRegisters) == 0x134, "BSImagespaceShaderNoiseScrollAndBlend layout");
static_assert(offsetof(BSImagespaceShaderNoiseScrollAndBlend, vsConstantNames) == 0x138, "BSImagespaceShaderNoiseScrollAndBlend layout");
static_assert(offsetof(BSImagespaceShaderNoiseScrollAndBlend, psConstantNames) == 0x150, "BSImagespaceShaderNoiseScrollAndBlend layout");
static_assert(offsetof(BSImagespaceShaderNoiseScrollAndBlend, samplerNames) == 0x168, "BSImagespaceShaderNoiseScrollAndBlend layout");
static_assert(offsetof(BSImagespaceShaderNoiseScrollAndBlend, uavNames) == 0x180, "BSImagespaceShaderNoiseScrollAndBlend layout");
static_assert(offsetof(BSImagespaceShaderNoiseScrollAndBlend, computeShader) == 0x198, "BSImagespaceShaderNoiseScrollAndBlend layout");
static_assert(offsetof(BSImagespaceShaderNoiseScrollAndBlend, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderNoiseScrollAndBlend layout");
static_assert(offsetof(BSImagespaceShaderNoiseScrollAndBlend, isComputeShader) == 0x1A1, "BSImagespaceShaderNoiseScrollAndBlend layout");
