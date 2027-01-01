// BSImagespaceShaderDoubleVision -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderDoubleVision.cpp;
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
struct BSImagespaceShaderDoubleVision;

struct BSImagespaceShaderDoubleVision_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderDoubleVision* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderDoubleVision* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderDoubleVision* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderDoubleVision* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderDoubleVision* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderDoubleVision* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderDoubleVision* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderDoubleVision* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderDoubleVision* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderDoubleVision* self);
};
static_assert(sizeof(BSImagespaceShaderDoubleVision_vtbl) == 0x78, "BSImagespaceShaderDoubleVision vtable");

struct BSImagespaceShaderDoubleVision : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderDoubleVision();   // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a1a0

    // flat union member was: const BSImagespaceShaderDoubleVision_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSImagespaceShaderDoubleVision* Construct();      // sub_1414f9260
    SKD_METHOD BSImagespaceShaderDoubleVision* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141508340
};

static_assert(sizeof(BSImagespaceShaderDoubleVision) == 0x1A8, "BSImagespaceShaderDoubleVision layout");
static_assert(offsetof(BSImagespaceShaderDoubleVision, _refCount) == 0x08, "BSImagespaceShaderDoubleVision layout");
static_assert(offsetof(BSImagespaceShaderDoubleVision, unk0C) == 0x0C, "BSImagespaceShaderDoubleVision layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderDoubleVision, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderDoubleVision, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderDoubleVision layout");
static_assert(offsetof(BSImagespaceShaderDoubleVision, shaderType) == 0x20, "BSImagespaceShaderDoubleVision layout");
static_assert(offsetof(BSImagespaceShaderDoubleVision, vertexShaders) == 0x28, "BSImagespaceShaderDoubleVision layout");
static_assert(offsetof(BSImagespaceShaderDoubleVision, pixelShaders) == 0x58, "BSImagespaceShaderDoubleVision layout");
static_assert(offsetof(BSImagespaceShaderDoubleVision, fxpFilename) == 0x88, "BSImagespaceShaderDoubleVision layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderDoubleVision, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderDoubleVision, active) == 0x98, "BSImagespaceShaderDoubleVision layout");
static_assert(offsetof(BSImagespaceShaderDoubleVision, paramsChanged) == 0x99, "BSImagespaceShaderDoubleVision layout");
static_assert(offsetof(BSImagespaceShaderDoubleVision, pad0A) == 0x9A, "BSImagespaceShaderDoubleVision layout");
static_assert(offsetof(BSImagespaceShaderDoubleVision, pad0C) == 0x9C, "BSImagespaceShaderDoubleVision layout");
static_assert(offsetof(BSImagespaceShaderDoubleVision, effects) == 0xA0, "BSImagespaceShaderDoubleVision layout");
static_assert(offsetof(BSImagespaceShaderDoubleVision, effectParams) == 0xB8, "BSImagespaceShaderDoubleVision layout");
static_assert(offsetof(BSImagespaceShaderDoubleVision, effectTextures) == 0xD0, "BSImagespaceShaderDoubleVision layout");
static_assert(offsetof(BSImagespaceShaderDoubleVision, effectInputs) == 0xE8, "BSImagespaceShaderDoubleVision layout");
static_assert(offsetof(BSImagespaceShaderDoubleVision, effectOutput) == 0x100, "BSImagespaceShaderDoubleVision layout");
static_assert(offsetof(BSImagespaceShaderDoubleVision, usesDynamicResolution) == 0x118, "BSImagespaceShaderDoubleVision layout");
static_assert(offsetof(BSImagespaceShaderDoubleVision, pad89) == 0x119, "BSImagespaceShaderDoubleVision layout");
static_assert(offsetof(BSImagespaceShaderDoubleVision, pad8A) == 0x11A, "BSImagespaceShaderDoubleVision layout");
static_assert(offsetof(BSImagespaceShaderDoubleVision, pad8C) == 0x11C, "BSImagespaceShaderDoubleVision layout");
static_assert(offsetof(BSImagespaceShaderDoubleVision, name) == 0x120, "BSImagespaceShaderDoubleVision layout");
static_assert(offsetof(BSImagespaceShaderDoubleVision, originalShaderName) == 0x128, "BSImagespaceShaderDoubleVision layout");
static_assert(offsetof(BSImagespaceShaderDoubleVision, version) == 0x130, "BSImagespaceShaderDoubleVision layout");
static_assert(offsetof(BSImagespaceShaderDoubleVision, minTempRegisters) == 0x134, "BSImagespaceShaderDoubleVision layout");
static_assert(offsetof(BSImagespaceShaderDoubleVision, vsConstantNames) == 0x138, "BSImagespaceShaderDoubleVision layout");
static_assert(offsetof(BSImagespaceShaderDoubleVision, psConstantNames) == 0x150, "BSImagespaceShaderDoubleVision layout");
static_assert(offsetof(BSImagespaceShaderDoubleVision, samplerNames) == 0x168, "BSImagespaceShaderDoubleVision layout");
static_assert(offsetof(BSImagespaceShaderDoubleVision, uavNames) == 0x180, "BSImagespaceShaderDoubleVision layout");
static_assert(offsetof(BSImagespaceShaderDoubleVision, computeShader) == 0x198, "BSImagespaceShaderDoubleVision layout");
static_assert(offsetof(BSImagespaceShaderDoubleVision, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderDoubleVision layout");
static_assert(offsetof(BSImagespaceShaderDoubleVision, isComputeShader) == 0x1A1, "BSImagespaceShaderDoubleVision layout");
