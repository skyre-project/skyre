// BSImagespaceShaderISSAORawAOCS -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISSAORawAOCS.cpp;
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
struct BSImagespaceShaderISSAORawAOCS;

struct BSImagespaceShaderISSAORawAOCS_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISSAORawAOCS* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISSAORawAOCS* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISSAORawAOCS* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISSAORawAOCS* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISSAORawAOCS* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISSAORawAOCS* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISSAORawAOCS* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISSAORawAOCS* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISSAORawAOCS* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISSAORawAOCS* self);
};
static_assert(sizeof(BSImagespaceShaderISSAORawAOCS_vtbl) == 0x78, "BSImagespaceShaderISSAORawAOCS vtable");

struct BSImagespaceShaderISSAORawAOCS : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISSAORawAOCS();   // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150ab90

    // flat union member was: const BSImagespaceShaderISSAORawAOCS_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISSAORawAOCS* Construct();           // sub_141500ae0
    SKD_METHOD BSImagespaceShaderISSAORawAOCS* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141508f90
};

static_assert(sizeof(BSImagespaceShaderISSAORawAOCS) == 0x1A8, "BSImagespaceShaderISSAORawAOCS layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAOCS, _refCount) == 0x08, "BSImagespaceShaderISSAORawAOCS layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAOCS, unk0C) == 0x0C, "BSImagespaceShaderISSAORawAOCS layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISSAORawAOCS, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISSAORawAOCS, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISSAORawAOCS layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAOCS, shaderType) == 0x20, "BSImagespaceShaderISSAORawAOCS layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAOCS, vertexShaders) == 0x28, "BSImagespaceShaderISSAORawAOCS layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAOCS, pixelShaders) == 0x58, "BSImagespaceShaderISSAORawAOCS layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAOCS, fxpFilename) == 0x88, "BSImagespaceShaderISSAORawAOCS layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISSAORawAOCS, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISSAORawAOCS, active) == 0x98, "BSImagespaceShaderISSAORawAOCS layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAOCS, paramsChanged) == 0x99, "BSImagespaceShaderISSAORawAOCS layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAOCS, pad0A) == 0x9A, "BSImagespaceShaderISSAORawAOCS layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAOCS, pad0C) == 0x9C, "BSImagespaceShaderISSAORawAOCS layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAOCS, effects) == 0xA0, "BSImagespaceShaderISSAORawAOCS layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAOCS, effectParams) == 0xB8, "BSImagespaceShaderISSAORawAOCS layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAOCS, effectTextures) == 0xD0, "BSImagespaceShaderISSAORawAOCS layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAOCS, effectInputs) == 0xE8, "BSImagespaceShaderISSAORawAOCS layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAOCS, effectOutput) == 0x100, "BSImagespaceShaderISSAORawAOCS layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAOCS, usesDynamicResolution) == 0x118, "BSImagespaceShaderISSAORawAOCS layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAOCS, pad89) == 0x119, "BSImagespaceShaderISSAORawAOCS layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAOCS, pad8A) == 0x11A, "BSImagespaceShaderISSAORawAOCS layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAOCS, pad8C) == 0x11C, "BSImagespaceShaderISSAORawAOCS layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAOCS, name) == 0x120, "BSImagespaceShaderISSAORawAOCS layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAOCS, originalShaderName) == 0x128, "BSImagespaceShaderISSAORawAOCS layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAOCS, version) == 0x130, "BSImagespaceShaderISSAORawAOCS layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAOCS, minTempRegisters) == 0x134, "BSImagespaceShaderISSAORawAOCS layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAOCS, vsConstantNames) == 0x138, "BSImagespaceShaderISSAORawAOCS layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAOCS, psConstantNames) == 0x150, "BSImagespaceShaderISSAORawAOCS layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAOCS, samplerNames) == 0x168, "BSImagespaceShaderISSAORawAOCS layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAOCS, uavNames) == 0x180, "BSImagespaceShaderISSAORawAOCS layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAOCS, computeShader) == 0x198, "BSImagespaceShaderISSAORawAOCS layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAOCS, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISSAORawAOCS layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAOCS, isComputeShader) == 0x1A1, "BSImagespaceShaderISSAORawAOCS layout");
