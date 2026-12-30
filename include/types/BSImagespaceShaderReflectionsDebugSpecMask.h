// BSImagespaceShaderReflectionsDebugSpecMask -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderReflectionsDebugSpecMask.cpp;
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
struct BSImagespaceShaderReflectionsDebugSpecMask;

struct BSImagespaceShaderReflectionsDebugSpecMask_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderReflectionsDebugSpecMask* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderReflectionsDebugSpecMask* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderReflectionsDebugSpecMask* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderReflectionsDebugSpecMask* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderReflectionsDebugSpecMask* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderReflectionsDebugSpecMask* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderReflectionsDebugSpecMask* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderReflectionsDebugSpecMask* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderReflectionsDebugSpecMask* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderReflectionsDebugSpecMask* self);
};
static_assert(sizeof(BSImagespaceShaderReflectionsDebugSpecMask_vtbl) == 0x78, "BSImagespaceShaderReflectionsDebugSpecMask vtable");

struct BSImagespaceShaderReflectionsDebugSpecMask : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderReflectionsDebugSpecMask(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150b1a0

    // flat union member was: const BSImagespaceShaderReflectionsDebugSpecMask_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderReflectionsDebugSpecMask* Construct();           // sub_141504eb0
    SKD_METHOD BSImagespaceShaderReflectionsDebugSpecMask* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141509710
};

static_assert(sizeof(BSImagespaceShaderReflectionsDebugSpecMask) == 0x1A8, "BSImagespaceShaderReflectionsDebugSpecMask layout");
static_assert(offsetof(BSImagespaceShaderReflectionsDebugSpecMask, _refCount) == 0x08, "BSImagespaceShaderReflectionsDebugSpecMask layout");
static_assert(offsetof(BSImagespaceShaderReflectionsDebugSpecMask, unk0C) == 0x0C, "BSImagespaceShaderReflectionsDebugSpecMask layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderReflectionsDebugSpecMask, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderReflectionsDebugSpecMask, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderReflectionsDebugSpecMask layout");
static_assert(offsetof(BSImagespaceShaderReflectionsDebugSpecMask, shaderType) == 0x20, "BSImagespaceShaderReflectionsDebugSpecMask layout");
static_assert(offsetof(BSImagespaceShaderReflectionsDebugSpecMask, vertexShaders) == 0x28, "BSImagespaceShaderReflectionsDebugSpecMask layout");
static_assert(offsetof(BSImagespaceShaderReflectionsDebugSpecMask, pixelShaders) == 0x58, "BSImagespaceShaderReflectionsDebugSpecMask layout");
static_assert(offsetof(BSImagespaceShaderReflectionsDebugSpecMask, fxpFilename) == 0x88, "BSImagespaceShaderReflectionsDebugSpecMask layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderReflectionsDebugSpecMask, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderReflectionsDebugSpecMask, active) == 0x98, "BSImagespaceShaderReflectionsDebugSpecMask layout");
static_assert(offsetof(BSImagespaceShaderReflectionsDebugSpecMask, paramsChanged) == 0x99, "BSImagespaceShaderReflectionsDebugSpecMask layout");
static_assert(offsetof(BSImagespaceShaderReflectionsDebugSpecMask, pad0A) == 0x9A, "BSImagespaceShaderReflectionsDebugSpecMask layout");
static_assert(offsetof(BSImagespaceShaderReflectionsDebugSpecMask, pad0C) == 0x9C, "BSImagespaceShaderReflectionsDebugSpecMask layout");
static_assert(offsetof(BSImagespaceShaderReflectionsDebugSpecMask, effects) == 0xA0, "BSImagespaceShaderReflectionsDebugSpecMask layout");
static_assert(offsetof(BSImagespaceShaderReflectionsDebugSpecMask, effectParams) == 0xB8, "BSImagespaceShaderReflectionsDebugSpecMask layout");
static_assert(offsetof(BSImagespaceShaderReflectionsDebugSpecMask, effectTextures) == 0xD0, "BSImagespaceShaderReflectionsDebugSpecMask layout");
static_assert(offsetof(BSImagespaceShaderReflectionsDebugSpecMask, effectInputs) == 0xE8, "BSImagespaceShaderReflectionsDebugSpecMask layout");
static_assert(offsetof(BSImagespaceShaderReflectionsDebugSpecMask, effectOutput) == 0x100, "BSImagespaceShaderReflectionsDebugSpecMask layout");
static_assert(offsetof(BSImagespaceShaderReflectionsDebugSpecMask, usesDynamicResolution) == 0x118, "BSImagespaceShaderReflectionsDebugSpecMask layout");
static_assert(offsetof(BSImagespaceShaderReflectionsDebugSpecMask, pad89) == 0x119, "BSImagespaceShaderReflectionsDebugSpecMask layout");
static_assert(offsetof(BSImagespaceShaderReflectionsDebugSpecMask, pad8A) == 0x11A, "BSImagespaceShaderReflectionsDebugSpecMask layout");
static_assert(offsetof(BSImagespaceShaderReflectionsDebugSpecMask, pad8C) == 0x11C, "BSImagespaceShaderReflectionsDebugSpecMask layout");
static_assert(offsetof(BSImagespaceShaderReflectionsDebugSpecMask, name) == 0x120, "BSImagespaceShaderReflectionsDebugSpecMask layout");
static_assert(offsetof(BSImagespaceShaderReflectionsDebugSpecMask, originalShaderName) == 0x128, "BSImagespaceShaderReflectionsDebugSpecMask layout");
static_assert(offsetof(BSImagespaceShaderReflectionsDebugSpecMask, version) == 0x130, "BSImagespaceShaderReflectionsDebugSpecMask layout");
static_assert(offsetof(BSImagespaceShaderReflectionsDebugSpecMask, minTempRegisters) == 0x134, "BSImagespaceShaderReflectionsDebugSpecMask layout");
static_assert(offsetof(BSImagespaceShaderReflectionsDebugSpecMask, vsConstantNames) == 0x138, "BSImagespaceShaderReflectionsDebugSpecMask layout");
static_assert(offsetof(BSImagespaceShaderReflectionsDebugSpecMask, psConstantNames) == 0x150, "BSImagespaceShaderReflectionsDebugSpecMask layout");
static_assert(offsetof(BSImagespaceShaderReflectionsDebugSpecMask, samplerNames) == 0x168, "BSImagespaceShaderReflectionsDebugSpecMask layout");
static_assert(offsetof(BSImagespaceShaderReflectionsDebugSpecMask, uavNames) == 0x180, "BSImagespaceShaderReflectionsDebugSpecMask layout");
static_assert(offsetof(BSImagespaceShaderReflectionsDebugSpecMask, computeShader) == 0x198, "BSImagespaceShaderReflectionsDebugSpecMask layout");
static_assert(offsetof(BSImagespaceShaderReflectionsDebugSpecMask, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderReflectionsDebugSpecMask layout");
static_assert(offsetof(BSImagespaceShaderReflectionsDebugSpecMask, isComputeShader) == 0x1A1, "BSImagespaceShaderReflectionsDebugSpecMask layout");
