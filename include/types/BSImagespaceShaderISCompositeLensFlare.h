// BSImagespaceShaderISCompositeLensFlare -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISCompositeLensFlare.cpp;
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
struct BSImagespaceShaderISCompositeLensFlare;

struct BSImagespaceShaderISCompositeLensFlare_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISCompositeLensFlare* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISCompositeLensFlare* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISCompositeLensFlare* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISCompositeLensFlare* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISCompositeLensFlare* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISCompositeLensFlare* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISCompositeLensFlare* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISCompositeLensFlare* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISCompositeLensFlare* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISCompositeLensFlare* self);
};
static_assert(sizeof(BSImagespaceShaderISCompositeLensFlare_vtbl) == 0x78, "BSImagespaceShaderISCompositeLensFlare vtable");

struct BSImagespaceShaderISCompositeLensFlare : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISCompositeLensFlare(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a4a0

    // flat union member was: const BSImagespaceShaderISCompositeLensFlare_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISCompositeLensFlare* Construct();           // sub_1414fc270
    SKD_METHOD BSImagespaceShaderISCompositeLensFlare* DeletingDtor(unsigned int flags /* src: GUESS (high) (bit 0 gates the sized free) */);       // sub_141508750
};

static_assert(sizeof(BSImagespaceShaderISCompositeLensFlare) == 0x1A8, "BSImagespaceShaderISCompositeLensFlare layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlare, _refCount) == 0x08, "BSImagespaceShaderISCompositeLensFlare layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlare, unk0C) == 0x0C, "BSImagespaceShaderISCompositeLensFlare layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISCompositeLensFlare, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlare, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISCompositeLensFlare layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlare, shaderType) == 0x20, "BSImagespaceShaderISCompositeLensFlare layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlare, vertexShaders) == 0x28, "BSImagespaceShaderISCompositeLensFlare layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlare, pixelShaders) == 0x58, "BSImagespaceShaderISCompositeLensFlare layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlare, fxpFilename) == 0x88, "BSImagespaceShaderISCompositeLensFlare layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISCompositeLensFlare, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlare, active) == 0x98, "BSImagespaceShaderISCompositeLensFlare layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlare, paramsChanged) == 0x99, "BSImagespaceShaderISCompositeLensFlare layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlare, pad0A) == 0x9A, "BSImagespaceShaderISCompositeLensFlare layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlare, pad0C) == 0x9C, "BSImagespaceShaderISCompositeLensFlare layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlare, effects) == 0xA0, "BSImagespaceShaderISCompositeLensFlare layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlare, effectParams) == 0xB8, "BSImagespaceShaderISCompositeLensFlare layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlare, effectTextures) == 0xD0, "BSImagespaceShaderISCompositeLensFlare layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlare, effectInputs) == 0xE8, "BSImagespaceShaderISCompositeLensFlare layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlare, effectOutput) == 0x100, "BSImagespaceShaderISCompositeLensFlare layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlare, usesDynamicResolution) == 0x118, "BSImagespaceShaderISCompositeLensFlare layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlare, pad89) == 0x119, "BSImagespaceShaderISCompositeLensFlare layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlare, pad8A) == 0x11A, "BSImagespaceShaderISCompositeLensFlare layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlare, pad8C) == 0x11C, "BSImagespaceShaderISCompositeLensFlare layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlare, name) == 0x120, "BSImagespaceShaderISCompositeLensFlare layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlare, originalShaderName) == 0x128, "BSImagespaceShaderISCompositeLensFlare layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlare, version) == 0x130, "BSImagespaceShaderISCompositeLensFlare layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlare, minTempRegisters) == 0x134, "BSImagespaceShaderISCompositeLensFlare layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlare, vsConstantNames) == 0x138, "BSImagespaceShaderISCompositeLensFlare layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlare, psConstantNames) == 0x150, "BSImagespaceShaderISCompositeLensFlare layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlare, samplerNames) == 0x168, "BSImagespaceShaderISCompositeLensFlare layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlare, uavNames) == 0x180, "BSImagespaceShaderISCompositeLensFlare layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlare, computeShader) == 0x198, "BSImagespaceShaderISCompositeLensFlare layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlare, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISCompositeLensFlare layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlare, isComputeShader) == 0x1A1, "BSImagespaceShaderISCompositeLensFlare layout");
