// BSSkyShader -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSSkyShader.cpp, src/game/misc/BSSkyShader_p2.cpp;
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
struct BSSkyShader;

struct BSRenderPass;  // classhdr: method type
struct BSSkyShader_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSSkyShader* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSSkyShader* self);
    /* 002 */ bool (*SetupTechnique)(BSSkyShader* self, uint32_t technique);
    /* 003 */ void (*RestoreTechnique)(BSSkyShader* self, uint32_t technique);
    /* 004 */ void (*SetupMaterial)(BSSkyShader* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSSkyShader* self, BSShaderMaterial* material);
    /* 006 */ void (*SetupGeometry)(BSSkyShader* self, void* currentPass, uint32_t flags);
    /* 007 */ void (*RestoreGeometry)(BSSkyShader* self, void* currentPass, uint32_t renderFlags);
    /* 008 */ void (*GetTechniqueName)(BSSkyShader* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void (*ReloadShaders)(BSSkyShader* self, bool clear);
};
static_assert(sizeof(BSSkyShader_vtbl) == 0x50, "BSSkyShader vtable");

struct BSSkyShader : public BSShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSSkyShader();                      // slot 000
    virtual bool SetupTechnique(uint32_t technique) override; // slot 002  retail: sub_141552280
    virtual void RestoreTechnique(uint32_t technique) override; // slot 003  retail: sub_141552190
    virtual void SetupGeometry(void* currentPass, uint32_t flags) override; // slot 006  retail: sub_1415525b0
    virtual void RestoreGeometry(BSRenderPass* currentPass, uint32_t renderFlags) override; // slot 007  retail: sub_141552d00

    // flat union member was: const BSSkyShader_vtbl* vtbl;                 // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSSkyShader* Construct();                // sub_1415520e0
    SKD_METHOD long long RestoreTechnique();            // sub_141552190
    SKD_METHOD unsigned int SetupTechnique_141552280(unsigned int techniqueID /* src: GUESS (high) */);           // sub_141552280
    SKD_METHOD BSSkyShader* DeletingDtor(unsigned flags);       // sub_141552ef0
    SKD_METHOD void SetupGeometry(BSRenderPass* a2__p);           // sub_1415525b0
};

static_assert(sizeof(BSSkyShader) == 0x90, "BSSkyShader layout");
static_assert(offsetof(BSSkyShader, _refCount) == 0x08, "BSSkyShader layout");
static_assert(offsetof(BSSkyShader, unk0C) == 0x0C, "BSSkyShader layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSSkyShader, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSSkyShader, __vftable_BSReloadShaderI_) == 0x18, "BSSkyShader layout");
static_assert(offsetof(BSSkyShader, shaderType) == 0x20, "BSSkyShader layout");
static_assert(offsetof(BSSkyShader, vertexShaders) == 0x28, "BSSkyShader layout");
static_assert(offsetof(BSSkyShader, pixelShaders) == 0x58, "BSSkyShader layout");
static_assert(offsetof(BSSkyShader, fxpFilename) == 0x88, "BSSkyShader layout");
