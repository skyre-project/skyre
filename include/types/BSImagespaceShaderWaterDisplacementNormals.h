// BSImagespaceShaderWaterDisplacementNormals -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderWaterDisplacementNormals.cpp;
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
struct BSImagespaceShaderWaterDisplacementNormals;

struct BSImagespaceShaderWaterDisplacementNormals_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderWaterDisplacementNormals* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderWaterDisplacementNormals* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderWaterDisplacementNormals* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderWaterDisplacementNormals* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderWaterDisplacementNormals* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderWaterDisplacementNormals* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderWaterDisplacementNormals* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderWaterDisplacementNormals* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderWaterDisplacementNormals* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderWaterDisplacementNormals* self);
};
static_assert(sizeof(BSImagespaceShaderWaterDisplacementNormals_vtbl) == 0x78, "BSImagespaceShaderWaterDisplacementNormals vtable");

struct BSImagespaceShaderWaterDisplacementNormals : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderWaterDisplacementNormals(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150b290

    // flat union member was: const BSImagespaceShaderWaterDisplacementNormals_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderWaterDisplacementNormals* Construct();                  // sub_141505c70
    SKD_METHOD BSImagespaceShaderWaterDisplacementNormals* DeletingDtor(unsigned int flags /* src: GUESS (medium) (bit 0 selects the free path) */);       // sub_1415098d0
};

static_assert(sizeof(BSImagespaceShaderWaterDisplacementNormals) == 0x1A8, "BSImagespaceShaderWaterDisplacementNormals layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementNormals, _refCount) == 0x08, "BSImagespaceShaderWaterDisplacementNormals layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementNormals, unk0C) == 0x0C, "BSImagespaceShaderWaterDisplacementNormals layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderWaterDisplacementNormals, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderWaterDisplacementNormals, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderWaterDisplacementNormals layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementNormals, shaderType) == 0x20, "BSImagespaceShaderWaterDisplacementNormals layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementNormals, vertexShaders) == 0x28, "BSImagespaceShaderWaterDisplacementNormals layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementNormals, pixelShaders) == 0x58, "BSImagespaceShaderWaterDisplacementNormals layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementNormals, fxpFilename) == 0x88, "BSImagespaceShaderWaterDisplacementNormals layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderWaterDisplacementNormals, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderWaterDisplacementNormals, active) == 0x98, "BSImagespaceShaderWaterDisplacementNormals layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementNormals, paramsChanged) == 0x99, "BSImagespaceShaderWaterDisplacementNormals layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementNormals, pad0A) == 0x9A, "BSImagespaceShaderWaterDisplacementNormals layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementNormals, pad0C) == 0x9C, "BSImagespaceShaderWaterDisplacementNormals layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementNormals, effects) == 0xA0, "BSImagespaceShaderWaterDisplacementNormals layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementNormals, effectParams) == 0xB8, "BSImagespaceShaderWaterDisplacementNormals layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementNormals, effectTextures) == 0xD0, "BSImagespaceShaderWaterDisplacementNormals layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementNormals, effectInputs) == 0xE8, "BSImagespaceShaderWaterDisplacementNormals layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementNormals, effectOutput) == 0x100, "BSImagespaceShaderWaterDisplacementNormals layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementNormals, usesDynamicResolution) == 0x118, "BSImagespaceShaderWaterDisplacementNormals layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementNormals, pad89) == 0x119, "BSImagespaceShaderWaterDisplacementNormals layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementNormals, pad8A) == 0x11A, "BSImagespaceShaderWaterDisplacementNormals layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementNormals, pad8C) == 0x11C, "BSImagespaceShaderWaterDisplacementNormals layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementNormals, name) == 0x120, "BSImagespaceShaderWaterDisplacementNormals layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementNormals, originalShaderName) == 0x128, "BSImagespaceShaderWaterDisplacementNormals layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementNormals, version) == 0x130, "BSImagespaceShaderWaterDisplacementNormals layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementNormals, minTempRegisters) == 0x134, "BSImagespaceShaderWaterDisplacementNormals layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementNormals, vsConstantNames) == 0x138, "BSImagespaceShaderWaterDisplacementNormals layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementNormals, psConstantNames) == 0x150, "BSImagespaceShaderWaterDisplacementNormals layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementNormals, samplerNames) == 0x168, "BSImagespaceShaderWaterDisplacementNormals layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementNormals, uavNames) == 0x180, "BSImagespaceShaderWaterDisplacementNormals layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementNormals, computeShader) == 0x198, "BSImagespaceShaderWaterDisplacementNormals layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementNormals, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderWaterDisplacementNormals layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementNormals, isComputeShader) == 0x1A1, "BSImagespaceShaderWaterDisplacementNormals layout");
