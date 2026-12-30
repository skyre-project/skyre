// BSImagespaceShaderISTemporalAA_UI -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISTemporalAA_UI.cpp;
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
struct BSImagespaceShaderISTemporalAA_UI;

struct BSImagespaceShaderISTemporalAA_UI_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISTemporalAA_UI* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISTemporalAA_UI* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISTemporalAA_UI* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISTemporalAA_UI* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISTemporalAA_UI* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISTemporalAA_UI* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISTemporalAA_UI* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISTemporalAA_UI* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISTemporalAA_UI* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISTemporalAA_UI* self);
};
static_assert(sizeof(BSImagespaceShaderISTemporalAA_UI_vtbl) == 0x78, "BSImagespaceShaderISTemporalAA_UI vtable");

struct BSImagespaceShaderISTemporalAA_UI : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISTemporalAA_UI(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150ac30

    // flat union member was: const BSImagespaceShaderISTemporalAA_UI_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISTemporalAA_UI* ISTemporalAA_UI(); // sub_141501b10
    SKD_METHOD BSImagespaceShaderISTemporalAA_UI* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_141509150
};

static_assert(sizeof(BSImagespaceShaderISTemporalAA_UI) == 0x1A8, "BSImagespaceShaderISTemporalAA_UI layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_UI, _refCount) == 0x08, "BSImagespaceShaderISTemporalAA_UI layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_UI, unk0C) == 0x0C, "BSImagespaceShaderISTemporalAA_UI layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISTemporalAA_UI, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISTemporalAA_UI, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISTemporalAA_UI layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_UI, shaderType) == 0x20, "BSImagespaceShaderISTemporalAA_UI layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_UI, vertexShaders) == 0x28, "BSImagespaceShaderISTemporalAA_UI layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_UI, pixelShaders) == 0x58, "BSImagespaceShaderISTemporalAA_UI layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_UI, fxpFilename) == 0x88, "BSImagespaceShaderISTemporalAA_UI layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISTemporalAA_UI, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISTemporalAA_UI, active) == 0x98, "BSImagespaceShaderISTemporalAA_UI layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_UI, paramsChanged) == 0x99, "BSImagespaceShaderISTemporalAA_UI layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_UI, pad0A) == 0x9A, "BSImagespaceShaderISTemporalAA_UI layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_UI, pad0C) == 0x9C, "BSImagespaceShaderISTemporalAA_UI layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_UI, effects) == 0xA0, "BSImagespaceShaderISTemporalAA_UI layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_UI, effectParams) == 0xB8, "BSImagespaceShaderISTemporalAA_UI layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_UI, effectTextures) == 0xD0, "BSImagespaceShaderISTemporalAA_UI layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_UI, effectInputs) == 0xE8, "BSImagespaceShaderISTemporalAA_UI layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_UI, effectOutput) == 0x100, "BSImagespaceShaderISTemporalAA_UI layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_UI, usesDynamicResolution) == 0x118, "BSImagespaceShaderISTemporalAA_UI layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_UI, pad89) == 0x119, "BSImagespaceShaderISTemporalAA_UI layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_UI, pad8A) == 0x11A, "BSImagespaceShaderISTemporalAA_UI layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_UI, pad8C) == 0x11C, "BSImagespaceShaderISTemporalAA_UI layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_UI, name) == 0x120, "BSImagespaceShaderISTemporalAA_UI layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_UI, originalShaderName) == 0x128, "BSImagespaceShaderISTemporalAA_UI layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_UI, version) == 0x130, "BSImagespaceShaderISTemporalAA_UI layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_UI, minTempRegisters) == 0x134, "BSImagespaceShaderISTemporalAA_UI layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_UI, vsConstantNames) == 0x138, "BSImagespaceShaderISTemporalAA_UI layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_UI, psConstantNames) == 0x150, "BSImagespaceShaderISTemporalAA_UI layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_UI, samplerNames) == 0x168, "BSImagespaceShaderISTemporalAA_UI layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_UI, uavNames) == 0x180, "BSImagespaceShaderISTemporalAA_UI layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_UI, computeShader) == 0x198, "BSImagespaceShaderISTemporalAA_UI layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_UI, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISTemporalAA_UI layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_UI, isComputeShader) == 0x1A1, "BSImagespaceShaderISTemporalAA_UI layout");
