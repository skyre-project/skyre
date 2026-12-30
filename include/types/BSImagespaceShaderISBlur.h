// BSImagespaceShaderISBlur -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISBlur.cpp;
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
struct BSImagespaceShaderISBlur;

struct BSImagespaceShaderISBlur_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISBlur* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISBlur* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISBlur* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISBlur* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISBlur* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISBlur* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISBlur* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISBlur* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISBlur* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISBlur* self);
};
static_assert(sizeof(BSImagespaceShaderISBlur_vtbl) == 0x78, "BSImagespaceShaderISBlur vtable");

struct BSImagespaceShaderISBlur : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISBlur();         // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a490

    // flat union member was: const BSImagespaceShaderISBlur_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISBlur* Construct();                     // sub_1414fbf80
    SKD_METHOD BSImagespaceShaderISBlur* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);                 // sub_141508710
};

static_assert(sizeof(BSImagespaceShaderISBlur) == 0x1A8, "BSImagespaceShaderISBlur layout");
static_assert(offsetof(BSImagespaceShaderISBlur, _refCount) == 0x08, "BSImagespaceShaderISBlur layout");
static_assert(offsetof(BSImagespaceShaderISBlur, unk0C) == 0x0C, "BSImagespaceShaderISBlur layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISBlur, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISBlur, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISBlur layout");
static_assert(offsetof(BSImagespaceShaderISBlur, shaderType) == 0x20, "BSImagespaceShaderISBlur layout");
static_assert(offsetof(BSImagespaceShaderISBlur, vertexShaders) == 0x28, "BSImagespaceShaderISBlur layout");
static_assert(offsetof(BSImagespaceShaderISBlur, pixelShaders) == 0x58, "BSImagespaceShaderISBlur layout");
static_assert(offsetof(BSImagespaceShaderISBlur, fxpFilename) == 0x88, "BSImagespaceShaderISBlur layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISBlur, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISBlur, active) == 0x98, "BSImagespaceShaderISBlur layout");
static_assert(offsetof(BSImagespaceShaderISBlur, paramsChanged) == 0x99, "BSImagespaceShaderISBlur layout");
static_assert(offsetof(BSImagespaceShaderISBlur, pad0A) == 0x9A, "BSImagespaceShaderISBlur layout");
static_assert(offsetof(BSImagespaceShaderISBlur, pad0C) == 0x9C, "BSImagespaceShaderISBlur layout");
static_assert(offsetof(BSImagespaceShaderISBlur, effects) == 0xA0, "BSImagespaceShaderISBlur layout");
static_assert(offsetof(BSImagespaceShaderISBlur, effectParams) == 0xB8, "BSImagespaceShaderISBlur layout");
static_assert(offsetof(BSImagespaceShaderISBlur, effectTextures) == 0xD0, "BSImagespaceShaderISBlur layout");
static_assert(offsetof(BSImagespaceShaderISBlur, effectInputs) == 0xE8, "BSImagespaceShaderISBlur layout");
static_assert(offsetof(BSImagespaceShaderISBlur, effectOutput) == 0x100, "BSImagespaceShaderISBlur layout");
static_assert(offsetof(BSImagespaceShaderISBlur, usesDynamicResolution) == 0x118, "BSImagespaceShaderISBlur layout");
static_assert(offsetof(BSImagespaceShaderISBlur, pad89) == 0x119, "BSImagespaceShaderISBlur layout");
static_assert(offsetof(BSImagespaceShaderISBlur, pad8A) == 0x11A, "BSImagespaceShaderISBlur layout");
static_assert(offsetof(BSImagespaceShaderISBlur, pad8C) == 0x11C, "BSImagespaceShaderISBlur layout");
static_assert(offsetof(BSImagespaceShaderISBlur, name) == 0x120, "BSImagespaceShaderISBlur layout");
static_assert(offsetof(BSImagespaceShaderISBlur, originalShaderName) == 0x128, "BSImagespaceShaderISBlur layout");
static_assert(offsetof(BSImagespaceShaderISBlur, version) == 0x130, "BSImagespaceShaderISBlur layout");
static_assert(offsetof(BSImagespaceShaderISBlur, minTempRegisters) == 0x134, "BSImagespaceShaderISBlur layout");
static_assert(offsetof(BSImagespaceShaderISBlur, vsConstantNames) == 0x138, "BSImagespaceShaderISBlur layout");
static_assert(offsetof(BSImagespaceShaderISBlur, psConstantNames) == 0x150, "BSImagespaceShaderISBlur layout");
static_assert(offsetof(BSImagespaceShaderISBlur, samplerNames) == 0x168, "BSImagespaceShaderISBlur layout");
static_assert(offsetof(BSImagespaceShaderISBlur, uavNames) == 0x180, "BSImagespaceShaderISBlur layout");
static_assert(offsetof(BSImagespaceShaderISBlur, computeShader) == 0x198, "BSImagespaceShaderISBlur layout");
static_assert(offsetof(BSImagespaceShaderISBlur, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISBlur layout");
static_assert(offsetof(BSImagespaceShaderISBlur, isComputeShader) == 0x1A1, "BSImagespaceShaderISBlur layout");
