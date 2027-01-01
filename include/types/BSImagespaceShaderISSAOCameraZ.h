// BSImagespaceShaderISSAOCameraZ -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISSAOCameraZ.cpp;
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
struct BSImagespaceShaderISSAOCameraZ;

struct BSImagespaceShaderISSAOCameraZ_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISSAOCameraZ* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISSAOCameraZ* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISSAOCameraZ* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISSAOCameraZ* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISSAOCameraZ* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISSAOCameraZ* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISSAOCameraZ* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISSAOCameraZ* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISSAOCameraZ* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISSAOCameraZ* self);
};
static_assert(sizeof(BSImagespaceShaderISSAOCameraZ_vtbl) == 0x78, "BSImagespaceShaderISSAOCameraZ vtable");

struct BSImagespaceShaderISSAOCameraZ : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISSAOCameraZ();   // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150aaa0

    // flat union member was: const BSImagespaceShaderISSAOCameraZ_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSImagespaceShaderISSAOCameraZ* Construct();           // sub_1414ff5b0
    SKD_METHOD BSImagespaceShaderISSAOCameraZ* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) bit 0 selects sized delete */);       // sub_141508e10
};

static_assert(sizeof(BSImagespaceShaderISSAOCameraZ) == 0x1A8, "BSImagespaceShaderISSAOCameraZ layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZ, _refCount) == 0x08, "BSImagespaceShaderISSAOCameraZ layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZ, unk0C) == 0x0C, "BSImagespaceShaderISSAOCameraZ layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISSAOCameraZ, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISSAOCameraZ, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISSAOCameraZ layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZ, shaderType) == 0x20, "BSImagespaceShaderISSAOCameraZ layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZ, vertexShaders) == 0x28, "BSImagespaceShaderISSAOCameraZ layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZ, pixelShaders) == 0x58, "BSImagespaceShaderISSAOCameraZ layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZ, fxpFilename) == 0x88, "BSImagespaceShaderISSAOCameraZ layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISSAOCameraZ, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISSAOCameraZ, active) == 0x98, "BSImagespaceShaderISSAOCameraZ layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZ, paramsChanged) == 0x99, "BSImagespaceShaderISSAOCameraZ layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZ, pad0A) == 0x9A, "BSImagespaceShaderISSAOCameraZ layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZ, pad0C) == 0x9C, "BSImagespaceShaderISSAOCameraZ layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZ, effects) == 0xA0, "BSImagespaceShaderISSAOCameraZ layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZ, effectParams) == 0xB8, "BSImagespaceShaderISSAOCameraZ layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZ, effectTextures) == 0xD0, "BSImagespaceShaderISSAOCameraZ layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZ, effectInputs) == 0xE8, "BSImagespaceShaderISSAOCameraZ layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZ, effectOutput) == 0x100, "BSImagespaceShaderISSAOCameraZ layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZ, usesDynamicResolution) == 0x118, "BSImagespaceShaderISSAOCameraZ layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZ, pad89) == 0x119, "BSImagespaceShaderISSAOCameraZ layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZ, pad8A) == 0x11A, "BSImagespaceShaderISSAOCameraZ layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZ, pad8C) == 0x11C, "BSImagespaceShaderISSAOCameraZ layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZ, name) == 0x120, "BSImagespaceShaderISSAOCameraZ layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZ, originalShaderName) == 0x128, "BSImagespaceShaderISSAOCameraZ layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZ, version) == 0x130, "BSImagespaceShaderISSAOCameraZ layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZ, minTempRegisters) == 0x134, "BSImagespaceShaderISSAOCameraZ layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZ, vsConstantNames) == 0x138, "BSImagespaceShaderISSAOCameraZ layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZ, psConstantNames) == 0x150, "BSImagespaceShaderISSAOCameraZ layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZ, samplerNames) == 0x168, "BSImagespaceShaderISSAOCameraZ layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZ, uavNames) == 0x180, "BSImagespaceShaderISSAOCameraZ layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZ, computeShader) == 0x198, "BSImagespaceShaderISSAOCameraZ layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZ, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISSAOCameraZ layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZ, isComputeShader) == 0x1A1, "BSImagespaceShaderISSAOCameraZ layout");
