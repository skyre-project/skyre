// BSImagespaceShaderAlphaBlend -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderAlphaBlend.cpp;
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
struct BSImagespaceShaderAlphaBlend;

struct BSImagespaceShaderAlphaBlend_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderAlphaBlend* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderAlphaBlend* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderAlphaBlend* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderAlphaBlend* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderAlphaBlend* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderAlphaBlend* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderAlphaBlend* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderAlphaBlend* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderAlphaBlend* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderAlphaBlend* self);
};
static_assert(sizeof(BSImagespaceShaderAlphaBlend_vtbl) == 0x78, "BSImagespaceShaderAlphaBlend vtable");

struct BSImagespaceShaderAlphaBlend : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderAlphaBlend();     // slot 000
    virtual void PreRender() override;                  // slot 00A  retail: sub_14150b520
    virtual void PostRender() override;                 // slot 00B  retail: sub_14150b4a0
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_141509bd0

    // flat union member was: const BSImagespaceShaderAlphaBlend_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderAlphaBlend* Construct();           // sub_1414f43e0
    SKD_METHOD BSImagespaceShaderAlphaBlend* DeletingDtor(unsigned int freeFlag /* src: GUESS (high) */);       // sub_141507cc0
};

static_assert(sizeof(BSImagespaceShaderAlphaBlend) == 0x1A8, "BSImagespaceShaderAlphaBlend layout");
static_assert(offsetof(BSImagespaceShaderAlphaBlend, _refCount) == 0x08, "BSImagespaceShaderAlphaBlend layout");
static_assert(offsetof(BSImagespaceShaderAlphaBlend, unk0C) == 0x0C, "BSImagespaceShaderAlphaBlend layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderAlphaBlend, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderAlphaBlend, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderAlphaBlend layout");
static_assert(offsetof(BSImagespaceShaderAlphaBlend, shaderType) == 0x20, "BSImagespaceShaderAlphaBlend layout");
static_assert(offsetof(BSImagespaceShaderAlphaBlend, vertexShaders) == 0x28, "BSImagespaceShaderAlphaBlend layout");
static_assert(offsetof(BSImagespaceShaderAlphaBlend, pixelShaders) == 0x58, "BSImagespaceShaderAlphaBlend layout");
static_assert(offsetof(BSImagespaceShaderAlphaBlend, fxpFilename) == 0x88, "BSImagespaceShaderAlphaBlend layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderAlphaBlend, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderAlphaBlend, active) == 0x98, "BSImagespaceShaderAlphaBlend layout");
static_assert(offsetof(BSImagespaceShaderAlphaBlend, paramsChanged) == 0x99, "BSImagespaceShaderAlphaBlend layout");
static_assert(offsetof(BSImagespaceShaderAlphaBlend, pad0A) == 0x9A, "BSImagespaceShaderAlphaBlend layout");
static_assert(offsetof(BSImagespaceShaderAlphaBlend, pad0C) == 0x9C, "BSImagespaceShaderAlphaBlend layout");
static_assert(offsetof(BSImagespaceShaderAlphaBlend, effects) == 0xA0, "BSImagespaceShaderAlphaBlend layout");
static_assert(offsetof(BSImagespaceShaderAlphaBlend, effectParams) == 0xB8, "BSImagespaceShaderAlphaBlend layout");
static_assert(offsetof(BSImagespaceShaderAlphaBlend, effectTextures) == 0xD0, "BSImagespaceShaderAlphaBlend layout");
static_assert(offsetof(BSImagespaceShaderAlphaBlend, effectInputs) == 0xE8, "BSImagespaceShaderAlphaBlend layout");
static_assert(offsetof(BSImagespaceShaderAlphaBlend, effectOutput) == 0x100, "BSImagespaceShaderAlphaBlend layout");
static_assert(offsetof(BSImagespaceShaderAlphaBlend, usesDynamicResolution) == 0x118, "BSImagespaceShaderAlphaBlend layout");
static_assert(offsetof(BSImagespaceShaderAlphaBlend, pad89) == 0x119, "BSImagespaceShaderAlphaBlend layout");
static_assert(offsetof(BSImagespaceShaderAlphaBlend, pad8A) == 0x11A, "BSImagespaceShaderAlphaBlend layout");
static_assert(offsetof(BSImagespaceShaderAlphaBlend, pad8C) == 0x11C, "BSImagespaceShaderAlphaBlend layout");
static_assert(offsetof(BSImagespaceShaderAlphaBlend, name) == 0x120, "BSImagespaceShaderAlphaBlend layout");
static_assert(offsetof(BSImagespaceShaderAlphaBlend, originalShaderName) == 0x128, "BSImagespaceShaderAlphaBlend layout");
static_assert(offsetof(BSImagespaceShaderAlphaBlend, version) == 0x130, "BSImagespaceShaderAlphaBlend layout");
static_assert(offsetof(BSImagespaceShaderAlphaBlend, minTempRegisters) == 0x134, "BSImagespaceShaderAlphaBlend layout");
static_assert(offsetof(BSImagespaceShaderAlphaBlend, vsConstantNames) == 0x138, "BSImagespaceShaderAlphaBlend layout");
static_assert(offsetof(BSImagespaceShaderAlphaBlend, psConstantNames) == 0x150, "BSImagespaceShaderAlphaBlend layout");
static_assert(offsetof(BSImagespaceShaderAlphaBlend, samplerNames) == 0x168, "BSImagespaceShaderAlphaBlend layout");
static_assert(offsetof(BSImagespaceShaderAlphaBlend, uavNames) == 0x180, "BSImagespaceShaderAlphaBlend layout");
static_assert(offsetof(BSImagespaceShaderAlphaBlend, computeShader) == 0x198, "BSImagespaceShaderAlphaBlend layout");
static_assert(offsetof(BSImagespaceShaderAlphaBlend, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderAlphaBlend layout");
static_assert(offsetof(BSImagespaceShaderAlphaBlend, isComputeShader) == 0x1A1, "BSImagespaceShaderAlphaBlend layout");
