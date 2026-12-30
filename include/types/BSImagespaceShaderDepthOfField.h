// BSImagespaceShaderDepthOfField -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderDepthOfField.cpp;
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
struct BSImagespaceShaderDepthOfField;

struct BSImagespaceShaderDepthOfField_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderDepthOfField* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderDepthOfField* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderDepthOfField* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderDepthOfField* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderDepthOfField* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderDepthOfField* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderDepthOfField* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderDepthOfField* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderDepthOfField* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderDepthOfField* self);
};
static_assert(sizeof(BSImagespaceShaderDepthOfField_vtbl) == 0x78, "BSImagespaceShaderDepthOfField vtable");

struct BSImagespaceShaderDepthOfField : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderDepthOfField();   // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a060

    // flat union member was: const BSImagespaceShaderDepthOfField_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderDepthOfField* Construct();                     // sub_1414f7f20
    SKD_METHOD BSImagespaceShaderDepthOfField* DeletingDtor(unsigned int deleteObject /* src: GUESS (medium) */);                 // sub_1415081c0
};

static_assert(sizeof(BSImagespaceShaderDepthOfField) == 0x1A8, "BSImagespaceShaderDepthOfField layout");
static_assert(offsetof(BSImagespaceShaderDepthOfField, _refCount) == 0x08, "BSImagespaceShaderDepthOfField layout");
static_assert(offsetof(BSImagespaceShaderDepthOfField, unk0C) == 0x0C, "BSImagespaceShaderDepthOfField layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderDepthOfField, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderDepthOfField, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderDepthOfField layout");
static_assert(offsetof(BSImagespaceShaderDepthOfField, shaderType) == 0x20, "BSImagespaceShaderDepthOfField layout");
static_assert(offsetof(BSImagespaceShaderDepthOfField, vertexShaders) == 0x28, "BSImagespaceShaderDepthOfField layout");
static_assert(offsetof(BSImagespaceShaderDepthOfField, pixelShaders) == 0x58, "BSImagespaceShaderDepthOfField layout");
static_assert(offsetof(BSImagespaceShaderDepthOfField, fxpFilename) == 0x88, "BSImagespaceShaderDepthOfField layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderDepthOfField, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderDepthOfField, active) == 0x98, "BSImagespaceShaderDepthOfField layout");
static_assert(offsetof(BSImagespaceShaderDepthOfField, paramsChanged) == 0x99, "BSImagespaceShaderDepthOfField layout");
static_assert(offsetof(BSImagespaceShaderDepthOfField, pad0A) == 0x9A, "BSImagespaceShaderDepthOfField layout");
static_assert(offsetof(BSImagespaceShaderDepthOfField, pad0C) == 0x9C, "BSImagespaceShaderDepthOfField layout");
static_assert(offsetof(BSImagespaceShaderDepthOfField, effects) == 0xA0, "BSImagespaceShaderDepthOfField layout");
static_assert(offsetof(BSImagespaceShaderDepthOfField, effectParams) == 0xB8, "BSImagespaceShaderDepthOfField layout");
static_assert(offsetof(BSImagespaceShaderDepthOfField, effectTextures) == 0xD0, "BSImagespaceShaderDepthOfField layout");
static_assert(offsetof(BSImagespaceShaderDepthOfField, effectInputs) == 0xE8, "BSImagespaceShaderDepthOfField layout");
static_assert(offsetof(BSImagespaceShaderDepthOfField, effectOutput) == 0x100, "BSImagespaceShaderDepthOfField layout");
static_assert(offsetof(BSImagespaceShaderDepthOfField, usesDynamicResolution) == 0x118, "BSImagespaceShaderDepthOfField layout");
static_assert(offsetof(BSImagespaceShaderDepthOfField, pad89) == 0x119, "BSImagespaceShaderDepthOfField layout");
static_assert(offsetof(BSImagespaceShaderDepthOfField, pad8A) == 0x11A, "BSImagespaceShaderDepthOfField layout");
static_assert(offsetof(BSImagespaceShaderDepthOfField, pad8C) == 0x11C, "BSImagespaceShaderDepthOfField layout");
static_assert(offsetof(BSImagespaceShaderDepthOfField, name) == 0x120, "BSImagespaceShaderDepthOfField layout");
static_assert(offsetof(BSImagespaceShaderDepthOfField, originalShaderName) == 0x128, "BSImagespaceShaderDepthOfField layout");
static_assert(offsetof(BSImagespaceShaderDepthOfField, version) == 0x130, "BSImagespaceShaderDepthOfField layout");
static_assert(offsetof(BSImagespaceShaderDepthOfField, minTempRegisters) == 0x134, "BSImagespaceShaderDepthOfField layout");
static_assert(offsetof(BSImagespaceShaderDepthOfField, vsConstantNames) == 0x138, "BSImagespaceShaderDepthOfField layout");
static_assert(offsetof(BSImagespaceShaderDepthOfField, psConstantNames) == 0x150, "BSImagespaceShaderDepthOfField layout");
static_assert(offsetof(BSImagespaceShaderDepthOfField, samplerNames) == 0x168, "BSImagespaceShaderDepthOfField layout");
static_assert(offsetof(BSImagespaceShaderDepthOfField, uavNames) == 0x180, "BSImagespaceShaderDepthOfField layout");
static_assert(offsetof(BSImagespaceShaderDepthOfField, computeShader) == 0x198, "BSImagespaceShaderDepthOfField layout");
static_assert(offsetof(BSImagespaceShaderDepthOfField, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderDepthOfField layout");
static_assert(offsetof(BSImagespaceShaderDepthOfField, isComputeShader) == 0x1A1, "BSImagespaceShaderDepthOfField layout");
