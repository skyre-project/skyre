// BSImagespaceShaderISSAOBlurVCS -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISSAOBlurVCS.cpp;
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
struct BSImagespaceShaderISSAOBlurVCS;

struct BSImagespaceShaderISSAOBlurVCS_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISSAOBlurVCS* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISSAOBlurVCS* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISSAOBlurVCS* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISSAOBlurVCS* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISSAOBlurVCS* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISSAOBlurVCS* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISSAOBlurVCS* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISSAOBlurVCS* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISSAOBlurVCS* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISSAOBlurVCS* self);
};
static_assert(sizeof(BSImagespaceShaderISSAOBlurVCS_vtbl) == 0x78, "BSImagespaceShaderISSAOBlurVCS vtable");

struct BSImagespaceShaderISSAOBlurVCS : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISSAOBlurVCS();   // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150aa60

    // flat union member was: const BSImagespaceShaderISSAOBlurVCS_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISSAOBlurVCS* Construct();           // sub_1414ff400
    SKD_METHOD BSImagespaceShaderISSAOBlurVCS* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141508dd0
};

static_assert(sizeof(BSImagespaceShaderISSAOBlurVCS) == 0x1A8, "BSImagespaceShaderISSAOBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurVCS, _refCount) == 0x08, "BSImagespaceShaderISSAOBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurVCS, unk0C) == 0x0C, "BSImagespaceShaderISSAOBlurVCS layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISSAOBlurVCS, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISSAOBlurVCS, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISSAOBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurVCS, shaderType) == 0x20, "BSImagespaceShaderISSAOBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurVCS, vertexShaders) == 0x28, "BSImagespaceShaderISSAOBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurVCS, pixelShaders) == 0x58, "BSImagespaceShaderISSAOBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurVCS, fxpFilename) == 0x88, "BSImagespaceShaderISSAOBlurVCS layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISSAOBlurVCS, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISSAOBlurVCS, active) == 0x98, "BSImagespaceShaderISSAOBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurVCS, paramsChanged) == 0x99, "BSImagespaceShaderISSAOBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurVCS, pad0A) == 0x9A, "BSImagespaceShaderISSAOBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurVCS, pad0C) == 0x9C, "BSImagespaceShaderISSAOBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurVCS, effects) == 0xA0, "BSImagespaceShaderISSAOBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurVCS, effectParams) == 0xB8, "BSImagespaceShaderISSAOBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurVCS, effectTextures) == 0xD0, "BSImagespaceShaderISSAOBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurVCS, effectInputs) == 0xE8, "BSImagespaceShaderISSAOBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurVCS, effectOutput) == 0x100, "BSImagespaceShaderISSAOBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurVCS, usesDynamicResolution) == 0x118, "BSImagespaceShaderISSAOBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurVCS, pad89) == 0x119, "BSImagespaceShaderISSAOBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurVCS, pad8A) == 0x11A, "BSImagespaceShaderISSAOBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurVCS, pad8C) == 0x11C, "BSImagespaceShaderISSAOBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurVCS, name) == 0x120, "BSImagespaceShaderISSAOBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurVCS, originalShaderName) == 0x128, "BSImagespaceShaderISSAOBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurVCS, version) == 0x130, "BSImagespaceShaderISSAOBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurVCS, minTempRegisters) == 0x134, "BSImagespaceShaderISSAOBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurVCS, vsConstantNames) == 0x138, "BSImagespaceShaderISSAOBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurVCS, psConstantNames) == 0x150, "BSImagespaceShaderISSAOBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurVCS, samplerNames) == 0x168, "BSImagespaceShaderISSAOBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurVCS, uavNames) == 0x180, "BSImagespaceShaderISSAOBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurVCS, computeShader) == 0x198, "BSImagespaceShaderISSAOBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurVCS, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISSAOBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurVCS, isComputeShader) == 0x1A1, "BSImagespaceShaderISSAOBlurVCS layout");
