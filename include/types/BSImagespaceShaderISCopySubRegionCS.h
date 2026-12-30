// BSImagespaceShaderISCopySubRegionCS -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISCopySubRegionCS.cpp;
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
struct BSImagespaceShaderISCopySubRegionCS;

struct BSImagespaceShaderISCopySubRegionCS_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISCopySubRegionCS* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISCopySubRegionCS* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISCopySubRegionCS* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISCopySubRegionCS* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISCopySubRegionCS* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISCopySubRegionCS* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISCopySubRegionCS* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISCopySubRegionCS* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISCopySubRegionCS* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISCopySubRegionCS* self);
};
static_assert(sizeof(BSImagespaceShaderISCopySubRegionCS_vtbl) == 0x78, "BSImagespaceShaderISCopySubRegionCS vtable");

struct BSImagespaceShaderISCopySubRegionCS : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISCopySubRegionCS(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a540

    // flat union member was: const BSImagespaceShaderISCopySubRegionCS_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISCopySubRegionCS* Construct();           // sub_1414fc780
    SKD_METHOD BSImagespaceShaderISCopySubRegionCS* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_141508810
};

static_assert(sizeof(BSImagespaceShaderISCopySubRegionCS) == 0x1A8, "BSImagespaceShaderISCopySubRegionCS layout");
static_assert(offsetof(BSImagespaceShaderISCopySubRegionCS, _refCount) == 0x08, "BSImagespaceShaderISCopySubRegionCS layout");
static_assert(offsetof(BSImagespaceShaderISCopySubRegionCS, unk0C) == 0x0C, "BSImagespaceShaderISCopySubRegionCS layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISCopySubRegionCS, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISCopySubRegionCS, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISCopySubRegionCS layout");
static_assert(offsetof(BSImagespaceShaderISCopySubRegionCS, shaderType) == 0x20, "BSImagespaceShaderISCopySubRegionCS layout");
static_assert(offsetof(BSImagespaceShaderISCopySubRegionCS, vertexShaders) == 0x28, "BSImagespaceShaderISCopySubRegionCS layout");
static_assert(offsetof(BSImagespaceShaderISCopySubRegionCS, pixelShaders) == 0x58, "BSImagespaceShaderISCopySubRegionCS layout");
static_assert(offsetof(BSImagespaceShaderISCopySubRegionCS, fxpFilename) == 0x88, "BSImagespaceShaderISCopySubRegionCS layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISCopySubRegionCS, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISCopySubRegionCS, active) == 0x98, "BSImagespaceShaderISCopySubRegionCS layout");
static_assert(offsetof(BSImagespaceShaderISCopySubRegionCS, paramsChanged) == 0x99, "BSImagespaceShaderISCopySubRegionCS layout");
static_assert(offsetof(BSImagespaceShaderISCopySubRegionCS, pad0A) == 0x9A, "BSImagespaceShaderISCopySubRegionCS layout");
static_assert(offsetof(BSImagespaceShaderISCopySubRegionCS, pad0C) == 0x9C, "BSImagespaceShaderISCopySubRegionCS layout");
static_assert(offsetof(BSImagespaceShaderISCopySubRegionCS, effects) == 0xA0, "BSImagespaceShaderISCopySubRegionCS layout");
static_assert(offsetof(BSImagespaceShaderISCopySubRegionCS, effectParams) == 0xB8, "BSImagespaceShaderISCopySubRegionCS layout");
static_assert(offsetof(BSImagespaceShaderISCopySubRegionCS, effectTextures) == 0xD0, "BSImagespaceShaderISCopySubRegionCS layout");
static_assert(offsetof(BSImagespaceShaderISCopySubRegionCS, effectInputs) == 0xE8, "BSImagespaceShaderISCopySubRegionCS layout");
static_assert(offsetof(BSImagespaceShaderISCopySubRegionCS, effectOutput) == 0x100, "BSImagespaceShaderISCopySubRegionCS layout");
static_assert(offsetof(BSImagespaceShaderISCopySubRegionCS, usesDynamicResolution) == 0x118, "BSImagespaceShaderISCopySubRegionCS layout");
static_assert(offsetof(BSImagespaceShaderISCopySubRegionCS, pad89) == 0x119, "BSImagespaceShaderISCopySubRegionCS layout");
static_assert(offsetof(BSImagespaceShaderISCopySubRegionCS, pad8A) == 0x11A, "BSImagespaceShaderISCopySubRegionCS layout");
static_assert(offsetof(BSImagespaceShaderISCopySubRegionCS, pad8C) == 0x11C, "BSImagespaceShaderISCopySubRegionCS layout");
static_assert(offsetof(BSImagespaceShaderISCopySubRegionCS, name) == 0x120, "BSImagespaceShaderISCopySubRegionCS layout");
static_assert(offsetof(BSImagespaceShaderISCopySubRegionCS, originalShaderName) == 0x128, "BSImagespaceShaderISCopySubRegionCS layout");
static_assert(offsetof(BSImagespaceShaderISCopySubRegionCS, version) == 0x130, "BSImagespaceShaderISCopySubRegionCS layout");
static_assert(offsetof(BSImagespaceShaderISCopySubRegionCS, minTempRegisters) == 0x134, "BSImagespaceShaderISCopySubRegionCS layout");
static_assert(offsetof(BSImagespaceShaderISCopySubRegionCS, vsConstantNames) == 0x138, "BSImagespaceShaderISCopySubRegionCS layout");
static_assert(offsetof(BSImagespaceShaderISCopySubRegionCS, psConstantNames) == 0x150, "BSImagespaceShaderISCopySubRegionCS layout");
static_assert(offsetof(BSImagespaceShaderISCopySubRegionCS, samplerNames) == 0x168, "BSImagespaceShaderISCopySubRegionCS layout");
static_assert(offsetof(BSImagespaceShaderISCopySubRegionCS, uavNames) == 0x180, "BSImagespaceShaderISCopySubRegionCS layout");
static_assert(offsetof(BSImagespaceShaderISCopySubRegionCS, computeShader) == 0x198, "BSImagespaceShaderISCopySubRegionCS layout");
static_assert(offsetof(BSImagespaceShaderISCopySubRegionCS, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISCopySubRegionCS layout");
static_assert(offsetof(BSImagespaceShaderISCopySubRegionCS, isComputeShader) == 0x1A1, "BSImagespaceShaderISCopySubRegionCS layout");
