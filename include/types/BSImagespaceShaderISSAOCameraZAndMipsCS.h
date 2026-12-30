// BSImagespaceShaderISSAOCameraZAndMipsCS -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISSAOCameraZAndMipsCS.cpp;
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
struct BSImagespaceShaderISSAOCameraZAndMipsCS;

struct BSImagespaceShaderISSAOCameraZAndMipsCS_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISSAOCameraZAndMipsCS* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISSAOCameraZAndMipsCS* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISSAOCameraZAndMipsCS* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISSAOCameraZAndMipsCS* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISSAOCameraZAndMipsCS* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISSAOCameraZAndMipsCS* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISSAOCameraZAndMipsCS* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISSAOCameraZAndMipsCS* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISSAOCameraZAndMipsCS* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISSAOCameraZAndMipsCS* self);
};
static_assert(sizeof(BSImagespaceShaderISSAOCameraZAndMipsCS_vtbl) == 0x78, "BSImagespaceShaderISSAOCameraZAndMipsCS vtable");

struct BSImagespaceShaderISSAOCameraZAndMipsCS : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISSAOCameraZAndMipsCS(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150aab0

    // flat union member was: const BSImagespaceShaderISSAOCameraZAndMipsCS_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISSAOCameraZAndMipsCS* Construct();           // sub_1414ff760
    SKD_METHOD BSImagespaceShaderISSAOCameraZAndMipsCS* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141508e50
};

static_assert(sizeof(BSImagespaceShaderISSAOCameraZAndMipsCS) == 0x1A8, "BSImagespaceShaderISSAOCameraZAndMipsCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZAndMipsCS, _refCount) == 0x08, "BSImagespaceShaderISSAOCameraZAndMipsCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZAndMipsCS, unk0C) == 0x0C, "BSImagespaceShaderISSAOCameraZAndMipsCS layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISSAOCameraZAndMipsCS, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISSAOCameraZAndMipsCS, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISSAOCameraZAndMipsCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZAndMipsCS, shaderType) == 0x20, "BSImagespaceShaderISSAOCameraZAndMipsCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZAndMipsCS, vertexShaders) == 0x28, "BSImagespaceShaderISSAOCameraZAndMipsCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZAndMipsCS, pixelShaders) == 0x58, "BSImagespaceShaderISSAOCameraZAndMipsCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZAndMipsCS, fxpFilename) == 0x88, "BSImagespaceShaderISSAOCameraZAndMipsCS layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISSAOCameraZAndMipsCS, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISSAOCameraZAndMipsCS, active) == 0x98, "BSImagespaceShaderISSAOCameraZAndMipsCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZAndMipsCS, paramsChanged) == 0x99, "BSImagespaceShaderISSAOCameraZAndMipsCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZAndMipsCS, pad0A) == 0x9A, "BSImagespaceShaderISSAOCameraZAndMipsCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZAndMipsCS, pad0C) == 0x9C, "BSImagespaceShaderISSAOCameraZAndMipsCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZAndMipsCS, effects) == 0xA0, "BSImagespaceShaderISSAOCameraZAndMipsCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZAndMipsCS, effectParams) == 0xB8, "BSImagespaceShaderISSAOCameraZAndMipsCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZAndMipsCS, effectTextures) == 0xD0, "BSImagespaceShaderISSAOCameraZAndMipsCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZAndMipsCS, effectInputs) == 0xE8, "BSImagespaceShaderISSAOCameraZAndMipsCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZAndMipsCS, effectOutput) == 0x100, "BSImagespaceShaderISSAOCameraZAndMipsCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZAndMipsCS, usesDynamicResolution) == 0x118, "BSImagespaceShaderISSAOCameraZAndMipsCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZAndMipsCS, pad89) == 0x119, "BSImagespaceShaderISSAOCameraZAndMipsCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZAndMipsCS, pad8A) == 0x11A, "BSImagespaceShaderISSAOCameraZAndMipsCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZAndMipsCS, pad8C) == 0x11C, "BSImagespaceShaderISSAOCameraZAndMipsCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZAndMipsCS, name) == 0x120, "BSImagespaceShaderISSAOCameraZAndMipsCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZAndMipsCS, originalShaderName) == 0x128, "BSImagespaceShaderISSAOCameraZAndMipsCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZAndMipsCS, version) == 0x130, "BSImagespaceShaderISSAOCameraZAndMipsCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZAndMipsCS, minTempRegisters) == 0x134, "BSImagespaceShaderISSAOCameraZAndMipsCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZAndMipsCS, vsConstantNames) == 0x138, "BSImagespaceShaderISSAOCameraZAndMipsCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZAndMipsCS, psConstantNames) == 0x150, "BSImagespaceShaderISSAOCameraZAndMipsCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZAndMipsCS, samplerNames) == 0x168, "BSImagespaceShaderISSAOCameraZAndMipsCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZAndMipsCS, uavNames) == 0x180, "BSImagespaceShaderISSAOCameraZAndMipsCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZAndMipsCS, computeShader) == 0x198, "BSImagespaceShaderISSAOCameraZAndMipsCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZAndMipsCS, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISSAOCameraZAndMipsCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOCameraZAndMipsCS, isComputeShader) == 0x1A1, "BSImagespaceShaderISSAOCameraZAndMipsCS layout");
