// BSImagespaceShaderApplyReflections -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderApplyReflections.cpp;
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
struct BSImagespaceShaderApplyReflections;

struct BSImagespaceShaderApplyReflections_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderApplyReflections* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderApplyReflections* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderApplyReflections* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderApplyReflections* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderApplyReflections* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderApplyReflections* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderApplyReflections* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderApplyReflections* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderApplyReflections* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderApplyReflections* self);
};
static_assert(sizeof(BSImagespaceShaderApplyReflections_vtbl) == 0x78, "BSImagespaceShaderApplyReflections vtable");

struct BSImagespaceShaderApplyReflections : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderApplyReflections(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_141509be0

    // flat union member was: const BSImagespaceShaderApplyReflections_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderApplyReflections* Construct_1414f4b90(); // sub_1414f4b90
    SKD_METHOD BSImagespaceShaderApplyReflections* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141507d00
};

static_assert(sizeof(BSImagespaceShaderApplyReflections) == 0x1A8, "BSImagespaceShaderApplyReflections layout");
static_assert(offsetof(BSImagespaceShaderApplyReflections, _refCount) == 0x08, "BSImagespaceShaderApplyReflections layout");
static_assert(offsetof(BSImagespaceShaderApplyReflections, unk0C) == 0x0C, "BSImagespaceShaderApplyReflections layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderApplyReflections, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderApplyReflections, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderApplyReflections layout");
static_assert(offsetof(BSImagespaceShaderApplyReflections, shaderType) == 0x20, "BSImagespaceShaderApplyReflections layout");
static_assert(offsetof(BSImagespaceShaderApplyReflections, vertexShaders) == 0x28, "BSImagespaceShaderApplyReflections layout");
static_assert(offsetof(BSImagespaceShaderApplyReflections, pixelShaders) == 0x58, "BSImagespaceShaderApplyReflections layout");
static_assert(offsetof(BSImagespaceShaderApplyReflections, fxpFilename) == 0x88, "BSImagespaceShaderApplyReflections layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderApplyReflections, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderApplyReflections, active) == 0x98, "BSImagespaceShaderApplyReflections layout");
static_assert(offsetof(BSImagespaceShaderApplyReflections, paramsChanged) == 0x99, "BSImagespaceShaderApplyReflections layout");
static_assert(offsetof(BSImagespaceShaderApplyReflections, pad0A) == 0x9A, "BSImagespaceShaderApplyReflections layout");
static_assert(offsetof(BSImagespaceShaderApplyReflections, pad0C) == 0x9C, "BSImagespaceShaderApplyReflections layout");
static_assert(offsetof(BSImagespaceShaderApplyReflections, effects) == 0xA0, "BSImagespaceShaderApplyReflections layout");
static_assert(offsetof(BSImagespaceShaderApplyReflections, effectParams) == 0xB8, "BSImagespaceShaderApplyReflections layout");
static_assert(offsetof(BSImagespaceShaderApplyReflections, effectTextures) == 0xD0, "BSImagespaceShaderApplyReflections layout");
static_assert(offsetof(BSImagespaceShaderApplyReflections, effectInputs) == 0xE8, "BSImagespaceShaderApplyReflections layout");
static_assert(offsetof(BSImagespaceShaderApplyReflections, effectOutput) == 0x100, "BSImagespaceShaderApplyReflections layout");
static_assert(offsetof(BSImagespaceShaderApplyReflections, usesDynamicResolution) == 0x118, "BSImagespaceShaderApplyReflections layout");
static_assert(offsetof(BSImagespaceShaderApplyReflections, pad89) == 0x119, "BSImagespaceShaderApplyReflections layout");
static_assert(offsetof(BSImagespaceShaderApplyReflections, pad8A) == 0x11A, "BSImagespaceShaderApplyReflections layout");
static_assert(offsetof(BSImagespaceShaderApplyReflections, pad8C) == 0x11C, "BSImagespaceShaderApplyReflections layout");
static_assert(offsetof(BSImagespaceShaderApplyReflections, name) == 0x120, "BSImagespaceShaderApplyReflections layout");
static_assert(offsetof(BSImagespaceShaderApplyReflections, originalShaderName) == 0x128, "BSImagespaceShaderApplyReflections layout");
static_assert(offsetof(BSImagespaceShaderApplyReflections, version) == 0x130, "BSImagespaceShaderApplyReflections layout");
static_assert(offsetof(BSImagespaceShaderApplyReflections, minTempRegisters) == 0x134, "BSImagespaceShaderApplyReflections layout");
static_assert(offsetof(BSImagespaceShaderApplyReflections, vsConstantNames) == 0x138, "BSImagespaceShaderApplyReflections layout");
static_assert(offsetof(BSImagespaceShaderApplyReflections, psConstantNames) == 0x150, "BSImagespaceShaderApplyReflections layout");
static_assert(offsetof(BSImagespaceShaderApplyReflections, samplerNames) == 0x168, "BSImagespaceShaderApplyReflections layout");
static_assert(offsetof(BSImagespaceShaderApplyReflections, uavNames) == 0x180, "BSImagespaceShaderApplyReflections layout");
static_assert(offsetof(BSImagespaceShaderApplyReflections, computeShader) == 0x198, "BSImagespaceShaderApplyReflections layout");
static_assert(offsetof(BSImagespaceShaderApplyReflections, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderApplyReflections layout");
static_assert(offsetof(BSImagespaceShaderApplyReflections, isComputeShader) == 0x1A1, "BSImagespaceShaderApplyReflections layout");
