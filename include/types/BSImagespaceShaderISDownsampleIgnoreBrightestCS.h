// BSImagespaceShaderISDownsampleIgnoreBrightestCS -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISDownsampleIgnoreBrightestCS.cpp;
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
struct BSImagespaceShaderISDownsampleIgnoreBrightestCS;

struct BSImagespaceShaderISDownsampleIgnoreBrightestCS_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISDownsampleIgnoreBrightestCS* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISDownsampleIgnoreBrightestCS* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISDownsampleIgnoreBrightestCS* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISDownsampleIgnoreBrightestCS* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISDownsampleIgnoreBrightestCS* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISDownsampleIgnoreBrightestCS* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISDownsampleIgnoreBrightestCS* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISDownsampleIgnoreBrightestCS* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISDownsampleIgnoreBrightestCS* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISDownsampleIgnoreBrightestCS* self);
};
static_assert(sizeof(BSImagespaceShaderISDownsampleIgnoreBrightestCS_vtbl) == 0x78, "BSImagespaceShaderISDownsampleIgnoreBrightestCS vtable");

struct BSImagespaceShaderISDownsampleIgnoreBrightestCS : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISDownsampleIgnoreBrightestCS(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a760

    // flat union member was: const BSImagespaceShaderISDownsampleIgnoreBrightestCS_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISDownsampleIgnoreBrightestCS* Construct();                     // sub_1414fd7b0
    SKD_METHOD BSImagespaceShaderISDownsampleIgnoreBrightestCS* DeletingDtor(unsigned int flag /* src: GUESS (medium) */);                 // sub_141508a10
};

static_assert(sizeof(BSImagespaceShaderISDownsampleIgnoreBrightestCS) == 0x1A8, "BSImagespaceShaderISDownsampleIgnoreBrightestCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightestCS, _refCount) == 0x08, "BSImagespaceShaderISDownsampleIgnoreBrightestCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightestCS, unk0C) == 0x0C, "BSImagespaceShaderISDownsampleIgnoreBrightestCS layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISDownsampleIgnoreBrightestCS, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightestCS, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISDownsampleIgnoreBrightestCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightestCS, shaderType) == 0x20, "BSImagespaceShaderISDownsampleIgnoreBrightestCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightestCS, vertexShaders) == 0x28, "BSImagespaceShaderISDownsampleIgnoreBrightestCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightestCS, pixelShaders) == 0x58, "BSImagespaceShaderISDownsampleIgnoreBrightestCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightestCS, fxpFilename) == 0x88, "BSImagespaceShaderISDownsampleIgnoreBrightestCS layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISDownsampleIgnoreBrightestCS, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightestCS, active) == 0x98, "BSImagespaceShaderISDownsampleIgnoreBrightestCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightestCS, paramsChanged) == 0x99, "BSImagespaceShaderISDownsampleIgnoreBrightestCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightestCS, pad0A) == 0x9A, "BSImagespaceShaderISDownsampleIgnoreBrightestCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightestCS, pad0C) == 0x9C, "BSImagespaceShaderISDownsampleIgnoreBrightestCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightestCS, effects) == 0xA0, "BSImagespaceShaderISDownsampleIgnoreBrightestCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightestCS, effectParams) == 0xB8, "BSImagespaceShaderISDownsampleIgnoreBrightestCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightestCS, effectTextures) == 0xD0, "BSImagespaceShaderISDownsampleIgnoreBrightestCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightestCS, effectInputs) == 0xE8, "BSImagespaceShaderISDownsampleIgnoreBrightestCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightestCS, effectOutput) == 0x100, "BSImagespaceShaderISDownsampleIgnoreBrightestCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightestCS, usesDynamicResolution) == 0x118, "BSImagespaceShaderISDownsampleIgnoreBrightestCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightestCS, pad89) == 0x119, "BSImagespaceShaderISDownsampleIgnoreBrightestCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightestCS, pad8A) == 0x11A, "BSImagespaceShaderISDownsampleIgnoreBrightestCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightestCS, pad8C) == 0x11C, "BSImagespaceShaderISDownsampleIgnoreBrightestCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightestCS, name) == 0x120, "BSImagespaceShaderISDownsampleIgnoreBrightestCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightestCS, originalShaderName) == 0x128, "BSImagespaceShaderISDownsampleIgnoreBrightestCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightestCS, version) == 0x130, "BSImagespaceShaderISDownsampleIgnoreBrightestCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightestCS, minTempRegisters) == 0x134, "BSImagespaceShaderISDownsampleIgnoreBrightestCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightestCS, vsConstantNames) == 0x138, "BSImagespaceShaderISDownsampleIgnoreBrightestCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightestCS, psConstantNames) == 0x150, "BSImagespaceShaderISDownsampleIgnoreBrightestCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightestCS, samplerNames) == 0x168, "BSImagespaceShaderISDownsampleIgnoreBrightestCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightestCS, uavNames) == 0x180, "BSImagespaceShaderISDownsampleIgnoreBrightestCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightestCS, computeShader) == 0x198, "BSImagespaceShaderISDownsampleIgnoreBrightestCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightestCS, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISDownsampleIgnoreBrightestCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightestCS, isComputeShader) == 0x1A1, "BSImagespaceShaderISDownsampleIgnoreBrightestCS layout");
