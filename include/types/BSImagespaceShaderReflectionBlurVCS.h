// BSImagespaceShaderReflectionBlurVCS -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderReflectionBlurVCS.cpp;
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
struct BSImagespaceShaderReflectionBlurVCS;

struct BSImagespaceShaderReflectionBlurVCS_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderReflectionBlurVCS* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderReflectionBlurVCS* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderReflectionBlurVCS* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderReflectionBlurVCS* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderReflectionBlurVCS* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderReflectionBlurVCS* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderReflectionBlurVCS* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderReflectionBlurVCS* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderReflectionBlurVCS* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderReflectionBlurVCS* self);
};
static_assert(sizeof(BSImagespaceShaderReflectionBlurVCS_vtbl) == 0x78, "BSImagespaceShaderReflectionBlurVCS vtable");

struct BSImagespaceShaderReflectionBlurVCS : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderReflectionBlurVCS(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150b120

    // flat union member was: const BSImagespaceShaderReflectionBlurVCS_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderReflectionBlurVCS* Construct();           // sub_141504c90
    SKD_METHOD BSImagespaceShaderReflectionBlurVCS* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1415096d0
    SKD_METHOD const char** GetShaderMacros(const char** defines /* src: GUESS (high) */); // sub_14150b120
};

static_assert(sizeof(BSImagespaceShaderReflectionBlurVCS) == 0x1A8, "BSImagespaceShaderReflectionBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurVCS, _refCount) == 0x08, "BSImagespaceShaderReflectionBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurVCS, unk0C) == 0x0C, "BSImagespaceShaderReflectionBlurVCS layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderReflectionBlurVCS, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderReflectionBlurVCS, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderReflectionBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurVCS, shaderType) == 0x20, "BSImagespaceShaderReflectionBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurVCS, vertexShaders) == 0x28, "BSImagespaceShaderReflectionBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurVCS, pixelShaders) == 0x58, "BSImagespaceShaderReflectionBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurVCS, fxpFilename) == 0x88, "BSImagespaceShaderReflectionBlurVCS layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderReflectionBlurVCS, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderReflectionBlurVCS, active) == 0x98, "BSImagespaceShaderReflectionBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurVCS, paramsChanged) == 0x99, "BSImagespaceShaderReflectionBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurVCS, pad0A) == 0x9A, "BSImagespaceShaderReflectionBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurVCS, pad0C) == 0x9C, "BSImagespaceShaderReflectionBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurVCS, effects) == 0xA0, "BSImagespaceShaderReflectionBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurVCS, effectParams) == 0xB8, "BSImagespaceShaderReflectionBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurVCS, effectTextures) == 0xD0, "BSImagespaceShaderReflectionBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurVCS, effectInputs) == 0xE8, "BSImagespaceShaderReflectionBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurVCS, effectOutput) == 0x100, "BSImagespaceShaderReflectionBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurVCS, usesDynamicResolution) == 0x118, "BSImagespaceShaderReflectionBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurVCS, pad89) == 0x119, "BSImagespaceShaderReflectionBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurVCS, pad8A) == 0x11A, "BSImagespaceShaderReflectionBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurVCS, pad8C) == 0x11C, "BSImagespaceShaderReflectionBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurVCS, name) == 0x120, "BSImagespaceShaderReflectionBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurVCS, originalShaderName) == 0x128, "BSImagespaceShaderReflectionBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurVCS, version) == 0x130, "BSImagespaceShaderReflectionBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurVCS, minTempRegisters) == 0x134, "BSImagespaceShaderReflectionBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurVCS, vsConstantNames) == 0x138, "BSImagespaceShaderReflectionBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurVCS, psConstantNames) == 0x150, "BSImagespaceShaderReflectionBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurVCS, samplerNames) == 0x168, "BSImagespaceShaderReflectionBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurVCS, uavNames) == 0x180, "BSImagespaceShaderReflectionBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurVCS, computeShader) == 0x198, "BSImagespaceShaderReflectionBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurVCS, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderReflectionBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurVCS, isComputeShader) == 0x1A1, "BSImagespaceShaderReflectionBlurVCS layout");
