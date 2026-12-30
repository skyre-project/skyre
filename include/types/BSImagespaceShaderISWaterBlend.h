// BSImagespaceShaderISWaterBlend -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISWaterBlend.cpp, src/engine/bsgraphics/BSImagespaceShaderISWaterBlend_p2.cpp;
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
struct BSImagespaceShaderISWaterBlend;

struct BSImagespaceShaderISWaterBlend_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISWaterBlend* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISWaterBlend* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISWaterBlend* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISWaterBlend* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISWaterBlend* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISWaterBlend* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISWaterBlend* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISWaterBlend* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISWaterBlend* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISWaterBlend* self);
};
static_assert(sizeof(BSImagespaceShaderISWaterBlend_vtbl) == 0x78, "BSImagespaceShaderISWaterBlend vtable");

struct BSImagespaceShaderISWaterBlend : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISWaterBlend();   // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150ae30

    // flat union member was: const BSImagespaceShaderISWaterBlend_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISWaterBlend* Construct();           // sub_1415026d0
    SKD_METHOD BSImagespaceShaderISWaterBlend* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1415092d0
    SKD_METHOD void sub_14158c9f0(void* src /* src: GUESS (medium) */); // sub_14158c9f0
};

static_assert(sizeof(BSImagespaceShaderISWaterBlend) == 0x1A8, "BSImagespaceShaderISWaterBlend layout");
static_assert(offsetof(BSImagespaceShaderISWaterBlend, _refCount) == 0x08, "BSImagespaceShaderISWaterBlend layout");
static_assert(offsetof(BSImagespaceShaderISWaterBlend, unk0C) == 0x0C, "BSImagespaceShaderISWaterBlend layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISWaterBlend, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISWaterBlend, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISWaterBlend layout");
static_assert(offsetof(BSImagespaceShaderISWaterBlend, shaderType) == 0x20, "BSImagespaceShaderISWaterBlend layout");
static_assert(offsetof(BSImagespaceShaderISWaterBlend, vertexShaders) == 0x28, "BSImagespaceShaderISWaterBlend layout");
static_assert(offsetof(BSImagespaceShaderISWaterBlend, pixelShaders) == 0x58, "BSImagespaceShaderISWaterBlend layout");
static_assert(offsetof(BSImagespaceShaderISWaterBlend, fxpFilename) == 0x88, "BSImagespaceShaderISWaterBlend layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISWaterBlend, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISWaterBlend, active) == 0x98, "BSImagespaceShaderISWaterBlend layout");
static_assert(offsetof(BSImagespaceShaderISWaterBlend, paramsChanged) == 0x99, "BSImagespaceShaderISWaterBlend layout");
static_assert(offsetof(BSImagespaceShaderISWaterBlend, pad0A) == 0x9A, "BSImagespaceShaderISWaterBlend layout");
static_assert(offsetof(BSImagespaceShaderISWaterBlend, pad0C) == 0x9C, "BSImagespaceShaderISWaterBlend layout");
static_assert(offsetof(BSImagespaceShaderISWaterBlend, effects) == 0xA0, "BSImagespaceShaderISWaterBlend layout");
static_assert(offsetof(BSImagespaceShaderISWaterBlend, effectParams) == 0xB8, "BSImagespaceShaderISWaterBlend layout");
static_assert(offsetof(BSImagespaceShaderISWaterBlend, effectTextures) == 0xD0, "BSImagespaceShaderISWaterBlend layout");
static_assert(offsetof(BSImagespaceShaderISWaterBlend, effectInputs) == 0xE8, "BSImagespaceShaderISWaterBlend layout");
static_assert(offsetof(BSImagespaceShaderISWaterBlend, effectOutput) == 0x100, "BSImagespaceShaderISWaterBlend layout");
static_assert(offsetof(BSImagespaceShaderISWaterBlend, usesDynamicResolution) == 0x118, "BSImagespaceShaderISWaterBlend layout");
static_assert(offsetof(BSImagespaceShaderISWaterBlend, pad89) == 0x119, "BSImagespaceShaderISWaterBlend layout");
static_assert(offsetof(BSImagespaceShaderISWaterBlend, pad8A) == 0x11A, "BSImagespaceShaderISWaterBlend layout");
static_assert(offsetof(BSImagespaceShaderISWaterBlend, pad8C) == 0x11C, "BSImagespaceShaderISWaterBlend layout");
static_assert(offsetof(BSImagespaceShaderISWaterBlend, name) == 0x120, "BSImagespaceShaderISWaterBlend layout");
static_assert(offsetof(BSImagespaceShaderISWaterBlend, originalShaderName) == 0x128, "BSImagespaceShaderISWaterBlend layout");
static_assert(offsetof(BSImagespaceShaderISWaterBlend, version) == 0x130, "BSImagespaceShaderISWaterBlend layout");
static_assert(offsetof(BSImagespaceShaderISWaterBlend, minTempRegisters) == 0x134, "BSImagespaceShaderISWaterBlend layout");
static_assert(offsetof(BSImagespaceShaderISWaterBlend, vsConstantNames) == 0x138, "BSImagespaceShaderISWaterBlend layout");
static_assert(offsetof(BSImagespaceShaderISWaterBlend, psConstantNames) == 0x150, "BSImagespaceShaderISWaterBlend layout");
static_assert(offsetof(BSImagespaceShaderISWaterBlend, samplerNames) == 0x168, "BSImagespaceShaderISWaterBlend layout");
static_assert(offsetof(BSImagespaceShaderISWaterBlend, uavNames) == 0x180, "BSImagespaceShaderISWaterBlend layout");
static_assert(offsetof(BSImagespaceShaderISWaterBlend, computeShader) == 0x198, "BSImagespaceShaderISWaterBlend layout");
static_assert(offsetof(BSImagespaceShaderISWaterBlend, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISWaterBlend layout");
static_assert(offsetof(BSImagespaceShaderISWaterBlend, isComputeShader) == 0x1A1, "BSImagespaceShaderISWaterBlend layout");
