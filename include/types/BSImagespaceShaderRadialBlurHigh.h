// BSImagespaceShaderRadialBlurHigh -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderRadialBlurHigh.cpp;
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
struct BSImagespaceShaderRadialBlurHigh;

struct BSImagespaceShaderRadialBlurHigh_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderRadialBlurHigh* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderRadialBlurHigh* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderRadialBlurHigh* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderRadialBlurHigh* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderRadialBlurHigh* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderRadialBlurHigh* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderRadialBlurHigh* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderRadialBlurHigh* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderRadialBlurHigh* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderRadialBlurHigh* self);
};
static_assert(sizeof(BSImagespaceShaderRadialBlurHigh_vtbl) == 0x78, "BSImagespaceShaderRadialBlurHigh vtable");

struct BSImagespaceShaderRadialBlurHigh : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderRadialBlurHigh(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150b040

    // flat union member was: const BSImagespaceShaderRadialBlurHigh_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderRadialBlurHigh* Construct();           // sub_141504730
    SKD_METHOD BSImagespaceShaderRadialBlurHigh* DeletingDtor(unsigned int flags /* src: GUESS (low) (bit 0 gates the second call) */);       // sub_141509610
};

static_assert(sizeof(BSImagespaceShaderRadialBlurHigh) == 0x1A8, "BSImagespaceShaderRadialBlurHigh layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurHigh, _refCount) == 0x08, "BSImagespaceShaderRadialBlurHigh layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurHigh, unk0C) == 0x0C, "BSImagespaceShaderRadialBlurHigh layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderRadialBlurHigh, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderRadialBlurHigh, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderRadialBlurHigh layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurHigh, shaderType) == 0x20, "BSImagespaceShaderRadialBlurHigh layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurHigh, vertexShaders) == 0x28, "BSImagespaceShaderRadialBlurHigh layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurHigh, pixelShaders) == 0x58, "BSImagespaceShaderRadialBlurHigh layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurHigh, fxpFilename) == 0x88, "BSImagespaceShaderRadialBlurHigh layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderRadialBlurHigh, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderRadialBlurHigh, active) == 0x98, "BSImagespaceShaderRadialBlurHigh layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurHigh, paramsChanged) == 0x99, "BSImagespaceShaderRadialBlurHigh layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurHigh, pad0A) == 0x9A, "BSImagespaceShaderRadialBlurHigh layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurHigh, pad0C) == 0x9C, "BSImagespaceShaderRadialBlurHigh layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurHigh, effects) == 0xA0, "BSImagespaceShaderRadialBlurHigh layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurHigh, effectParams) == 0xB8, "BSImagespaceShaderRadialBlurHigh layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurHigh, effectTextures) == 0xD0, "BSImagespaceShaderRadialBlurHigh layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurHigh, effectInputs) == 0xE8, "BSImagespaceShaderRadialBlurHigh layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurHigh, effectOutput) == 0x100, "BSImagespaceShaderRadialBlurHigh layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurHigh, usesDynamicResolution) == 0x118, "BSImagespaceShaderRadialBlurHigh layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurHigh, pad89) == 0x119, "BSImagespaceShaderRadialBlurHigh layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurHigh, pad8A) == 0x11A, "BSImagespaceShaderRadialBlurHigh layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurHigh, pad8C) == 0x11C, "BSImagespaceShaderRadialBlurHigh layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurHigh, name) == 0x120, "BSImagespaceShaderRadialBlurHigh layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurHigh, originalShaderName) == 0x128, "BSImagespaceShaderRadialBlurHigh layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurHigh, version) == 0x130, "BSImagespaceShaderRadialBlurHigh layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurHigh, minTempRegisters) == 0x134, "BSImagespaceShaderRadialBlurHigh layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurHigh, vsConstantNames) == 0x138, "BSImagespaceShaderRadialBlurHigh layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurHigh, psConstantNames) == 0x150, "BSImagespaceShaderRadialBlurHigh layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurHigh, samplerNames) == 0x168, "BSImagespaceShaderRadialBlurHigh layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurHigh, uavNames) == 0x180, "BSImagespaceShaderRadialBlurHigh layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurHigh, computeShader) == 0x198, "BSImagespaceShaderRadialBlurHigh layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurHigh, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderRadialBlurHigh layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurHigh, isComputeShader) == 0x1A1, "BSImagespaceShaderRadialBlurHigh layout");
