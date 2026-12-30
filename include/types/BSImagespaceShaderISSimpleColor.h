// BSImagespaceShaderISSimpleColor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISSimpleColor.cpp, src/engine/bsgraphics/BSImagespaceShaderISSimpleColor_p2.cpp;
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
struct BSImagespaceShaderISSimpleColor;

struct BSImagespaceShaderISSimpleColor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISSimpleColor* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISSimpleColor* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISSimpleColor* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISSimpleColor* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISSimpleColor* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISSimpleColor* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISSimpleColor* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISSimpleColor* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISSimpleColor* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISSimpleColor* self);
};
static_assert(sizeof(BSImagespaceShaderISSimpleColor_vtbl) == 0x78, "BSImagespaceShaderISSimpleColor vtable");

struct BSImagespaceShaderISSimpleColor : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISSimpleColor();  // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150ac00

    // flat union member was: const BSImagespaceShaderISSimpleColor_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISSimpleColor* Construct();           // sub_141501380
    SKD_METHOD BSImagespaceShaderISSimpleColor* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141509090
    SKD_METHOD void sub_14158c3a0(void* src /* src: GUESS (medium) */); // sub_14158c3a0
};

static_assert(sizeof(BSImagespaceShaderISSimpleColor) == 0x1A8, "BSImagespaceShaderISSimpleColor layout");
static_assert(offsetof(BSImagespaceShaderISSimpleColor, _refCount) == 0x08, "BSImagespaceShaderISSimpleColor layout");
static_assert(offsetof(BSImagespaceShaderISSimpleColor, unk0C) == 0x0C, "BSImagespaceShaderISSimpleColor layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISSimpleColor, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISSimpleColor, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISSimpleColor layout");
static_assert(offsetof(BSImagespaceShaderISSimpleColor, shaderType) == 0x20, "BSImagespaceShaderISSimpleColor layout");
static_assert(offsetof(BSImagespaceShaderISSimpleColor, vertexShaders) == 0x28, "BSImagespaceShaderISSimpleColor layout");
static_assert(offsetof(BSImagespaceShaderISSimpleColor, pixelShaders) == 0x58, "BSImagespaceShaderISSimpleColor layout");
static_assert(offsetof(BSImagespaceShaderISSimpleColor, fxpFilename) == 0x88, "BSImagespaceShaderISSimpleColor layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISSimpleColor, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISSimpleColor, active) == 0x98, "BSImagespaceShaderISSimpleColor layout");
static_assert(offsetof(BSImagespaceShaderISSimpleColor, paramsChanged) == 0x99, "BSImagespaceShaderISSimpleColor layout");
static_assert(offsetof(BSImagespaceShaderISSimpleColor, pad0A) == 0x9A, "BSImagespaceShaderISSimpleColor layout");
static_assert(offsetof(BSImagespaceShaderISSimpleColor, pad0C) == 0x9C, "BSImagespaceShaderISSimpleColor layout");
static_assert(offsetof(BSImagespaceShaderISSimpleColor, effects) == 0xA0, "BSImagespaceShaderISSimpleColor layout");
static_assert(offsetof(BSImagespaceShaderISSimpleColor, effectParams) == 0xB8, "BSImagespaceShaderISSimpleColor layout");
static_assert(offsetof(BSImagespaceShaderISSimpleColor, effectTextures) == 0xD0, "BSImagespaceShaderISSimpleColor layout");
static_assert(offsetof(BSImagespaceShaderISSimpleColor, effectInputs) == 0xE8, "BSImagespaceShaderISSimpleColor layout");
static_assert(offsetof(BSImagespaceShaderISSimpleColor, effectOutput) == 0x100, "BSImagespaceShaderISSimpleColor layout");
static_assert(offsetof(BSImagespaceShaderISSimpleColor, usesDynamicResolution) == 0x118, "BSImagespaceShaderISSimpleColor layout");
static_assert(offsetof(BSImagespaceShaderISSimpleColor, pad89) == 0x119, "BSImagespaceShaderISSimpleColor layout");
static_assert(offsetof(BSImagespaceShaderISSimpleColor, pad8A) == 0x11A, "BSImagespaceShaderISSimpleColor layout");
static_assert(offsetof(BSImagespaceShaderISSimpleColor, pad8C) == 0x11C, "BSImagespaceShaderISSimpleColor layout");
static_assert(offsetof(BSImagespaceShaderISSimpleColor, name) == 0x120, "BSImagespaceShaderISSimpleColor layout");
static_assert(offsetof(BSImagespaceShaderISSimpleColor, originalShaderName) == 0x128, "BSImagespaceShaderISSimpleColor layout");
static_assert(offsetof(BSImagespaceShaderISSimpleColor, version) == 0x130, "BSImagespaceShaderISSimpleColor layout");
static_assert(offsetof(BSImagespaceShaderISSimpleColor, minTempRegisters) == 0x134, "BSImagespaceShaderISSimpleColor layout");
static_assert(offsetof(BSImagespaceShaderISSimpleColor, vsConstantNames) == 0x138, "BSImagespaceShaderISSimpleColor layout");
static_assert(offsetof(BSImagespaceShaderISSimpleColor, psConstantNames) == 0x150, "BSImagespaceShaderISSimpleColor layout");
static_assert(offsetof(BSImagespaceShaderISSimpleColor, samplerNames) == 0x168, "BSImagespaceShaderISSimpleColor layout");
static_assert(offsetof(BSImagespaceShaderISSimpleColor, uavNames) == 0x180, "BSImagespaceShaderISSimpleColor layout");
static_assert(offsetof(BSImagespaceShaderISSimpleColor, computeShader) == 0x198, "BSImagespaceShaderISSimpleColor layout");
static_assert(offsetof(BSImagespaceShaderISSimpleColor, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISSimpleColor layout");
static_assert(offsetof(BSImagespaceShaderISSimpleColor, isComputeShader) == 0x1A1, "BSImagespaceShaderISSimpleColor layout");
