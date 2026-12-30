// BSImagespaceShaderISLightingCompositeMenu -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISLightingCompositeMenu.cpp;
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
struct BSImagespaceShaderISLightingCompositeMenu;

struct BSImagespaceShaderISLightingCompositeMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISLightingCompositeMenu* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISLightingCompositeMenu* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISLightingCompositeMenu* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISLightingCompositeMenu* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISLightingCompositeMenu* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISLightingCompositeMenu* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISLightingCompositeMenu* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISLightingCompositeMenu* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISLightingCompositeMenu* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISLightingCompositeMenu* self);
};
static_assert(sizeof(BSImagespaceShaderISLightingCompositeMenu_vtbl) == 0x78, "BSImagespaceShaderISLightingCompositeMenu vtable");

struct BSImagespaceShaderISLightingCompositeMenu : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISLightingCompositeMenu(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a7e0

    // flat union member was: const BSImagespaceShaderISLightingCompositeMenu_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISLightingCompositeMenu* Construct();           // sub_1414fe2d0
    SKD_METHOD BSImagespaceShaderISLightingCompositeMenu* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141508b10
    SKD_METHOD void** GetShaderMacros_14150a7e0(void** macroTable /* src: GUESS (high) */); // sub_14150a7e0
};

static_assert(sizeof(BSImagespaceShaderISLightingCompositeMenu) == 0x1A8, "BSImagespaceShaderISLightingCompositeMenu layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeMenu, _refCount) == 0x08, "BSImagespaceShaderISLightingCompositeMenu layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeMenu, unk0C) == 0x0C, "BSImagespaceShaderISLightingCompositeMenu layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISLightingCompositeMenu, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISLightingCompositeMenu, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISLightingCompositeMenu layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeMenu, shaderType) == 0x20, "BSImagespaceShaderISLightingCompositeMenu layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeMenu, vertexShaders) == 0x28, "BSImagespaceShaderISLightingCompositeMenu layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeMenu, pixelShaders) == 0x58, "BSImagespaceShaderISLightingCompositeMenu layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeMenu, fxpFilename) == 0x88, "BSImagespaceShaderISLightingCompositeMenu layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISLightingCompositeMenu, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISLightingCompositeMenu, active) == 0x98, "BSImagespaceShaderISLightingCompositeMenu layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeMenu, paramsChanged) == 0x99, "BSImagespaceShaderISLightingCompositeMenu layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeMenu, pad0A) == 0x9A, "BSImagespaceShaderISLightingCompositeMenu layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeMenu, pad0C) == 0x9C, "BSImagespaceShaderISLightingCompositeMenu layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeMenu, effects) == 0xA0, "BSImagespaceShaderISLightingCompositeMenu layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeMenu, effectParams) == 0xB8, "BSImagespaceShaderISLightingCompositeMenu layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeMenu, effectTextures) == 0xD0, "BSImagespaceShaderISLightingCompositeMenu layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeMenu, effectInputs) == 0xE8, "BSImagespaceShaderISLightingCompositeMenu layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeMenu, effectOutput) == 0x100, "BSImagespaceShaderISLightingCompositeMenu layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeMenu, usesDynamicResolution) == 0x118, "BSImagespaceShaderISLightingCompositeMenu layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeMenu, pad89) == 0x119, "BSImagespaceShaderISLightingCompositeMenu layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeMenu, pad8A) == 0x11A, "BSImagespaceShaderISLightingCompositeMenu layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeMenu, pad8C) == 0x11C, "BSImagespaceShaderISLightingCompositeMenu layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeMenu, name) == 0x120, "BSImagespaceShaderISLightingCompositeMenu layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeMenu, originalShaderName) == 0x128, "BSImagespaceShaderISLightingCompositeMenu layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeMenu, version) == 0x130, "BSImagespaceShaderISLightingCompositeMenu layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeMenu, minTempRegisters) == 0x134, "BSImagespaceShaderISLightingCompositeMenu layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeMenu, vsConstantNames) == 0x138, "BSImagespaceShaderISLightingCompositeMenu layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeMenu, psConstantNames) == 0x150, "BSImagespaceShaderISLightingCompositeMenu layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeMenu, samplerNames) == 0x168, "BSImagespaceShaderISLightingCompositeMenu layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeMenu, uavNames) == 0x180, "BSImagespaceShaderISLightingCompositeMenu layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeMenu, computeShader) == 0x198, "BSImagespaceShaderISLightingCompositeMenu layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeMenu, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISLightingCompositeMenu layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeMenu, isComputeShader) == 0x1A1, "BSImagespaceShaderISLightingCompositeMenu layout");
