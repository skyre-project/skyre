// BSGrassShader -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSGrassShader/BSGrassShader.cpp, src/game/misc/BSGrassShader/BSGrassShader_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSShader at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSShader=0
// inherit.py: was __vftable_NiBoneMatrixSetterI_ -> the vtable pointer of base NiBoneMatrixSetterI at 10
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSShader.h"

struct BSShaderMaterial;
struct BSGrassShader;

struct BSRenderPass;  // classhdr: method type
struct BSIStream;  // classhdr: method type
struct BSGrassShader_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSGrassShader* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSGrassShader* self);
    /* 002 */ bool (*SetupTechnique)(BSGrassShader* self, uint32_t technique);
    /* 003 */ void (*RestoreTechnique)(BSGrassShader* self, uint32_t technique);
    /* 004 */ void (*SetupMaterial)(BSGrassShader* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSGrassShader* self, BSShaderMaterial* material);
    /* 006 */ void (*SetupGeometry)(BSGrassShader* self, void* currentPass, uint32_t flags);
    /* 007 */ void (*RestoreGeometry)(BSGrassShader* self, void* currentPass, uint32_t renderFlags);
    /* 008 */ void (*GetTechniqueName)(BSGrassShader* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void (*ReloadShaders)(BSGrassShader* self, bool clear);
};
static_assert(sizeof(BSGrassShader_vtbl) == 0x50, "BSGrassShader vtable");

struct BSLightingShaderMaterialBase;  // classhdr: method type
struct BSGrassShader : public BSShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSGrassShader();                    // slot 000
    virtual bool SetupTechnique(uint32_t technique) override; // slot 002  retail: sub_141522520
    virtual void RestoreTechnique(uint32_t technique) override; // slot 003  retail: sub_1415224e0
    virtual void SetupMaterial(BSShaderMaterial* material) override; // slot 004  retail: sub_141522810
    virtual void RestoreMaterial(BSShaderMaterial* material) override; // slot 005  retail: sub_141522860
    virtual void SetupGeometry(void* currentPass, uint32_t flags) override; // slot 006  retail: sub_141522870
    virtual void RestoreGeometry(BSRenderPass* currentPass, uint32_t renderFlags) override; // slot 007  retail: sub_141523080

    // flat union member was: const BSGrassShader_vtbl* vtbl;               // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSGrassShader* Construct();              // sub_141522440
    SKD_METHOD unsigned int SetupTechnique_141522520(unsigned int techniqueId /* src: GUESS (medium) */);           // sub_141522520
    SKD_METHOD void SetupGeometry(BSRenderPass* renderState__p /* src: GUESS (low) */, unsigned int renderFlags /* src: GUESS (medium) */);         // sub_141522870
    SKD_METHOD BSGrassShader* DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */);       // sub_141523590
    SKD_METHOD char RegisterShaderTables(BSIStream* renderPass /* src: GUESS (low) */); // sub_1415224f0
    SKD_METHOD void SetupMaterial_141522810(BSLightingShaderMaterialBase* material /* src: GUESS (high) */); // sub_141522810
};

static_assert(sizeof(BSGrassShader) == 0x90, "BSGrassShader layout");
static_assert(offsetof(BSGrassShader, _refCount) == 0x08, "BSGrassShader layout");
static_assert(offsetof(BSGrassShader, unk0C) == 0x0C, "BSGrassShader layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSGrassShader, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSGrassShader, __vftable_BSReloadShaderI_) == 0x18, "BSGrassShader layout");
static_assert(offsetof(BSGrassShader, shaderType) == 0x20, "BSGrassShader layout");
static_assert(offsetof(BSGrassShader, vertexShaders) == 0x28, "BSGrassShader layout");
static_assert(offsetof(BSGrassShader, pixelShaders) == 0x58, "BSGrassShader layout");
static_assert(offsetof(BSGrassShader, fxpFilename) == 0x88, "BSGrassShader layout");
