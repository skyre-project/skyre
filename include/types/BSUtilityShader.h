// BSUtilityShader -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSUtilityShader/BSUtilityShader.cpp;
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
struct BSUtilityShader;

struct BSRenderPass;  // classhdr: method type
struct BSUtilityShader_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSUtilityShader* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSUtilityShader* self);
    /* 002 */ bool (*SetupTechnique)(BSUtilityShader* self, uint32_t technique);
    /* 003 */ void (*RestoreTechnique)(BSUtilityShader* self, uint32_t technique);
    /* 004 */ void (*SetupMaterial)(BSUtilityShader* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSUtilityShader* self, BSShaderMaterial* material);
    /* 006 */ void (*SetupGeometry)(BSUtilityShader* self, void* currentPass, uint32_t flags);
    /* 007 */ void (*RestoreGeometry)(BSUtilityShader* self, void* currentPass, uint32_t renderFlags);
    /* 008 */ void (*GetTechniqueName)(BSUtilityShader* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void (*ReloadShaders)(BSUtilityShader* self, bool clear);
};
static_assert(sizeof(BSUtilityShader_vtbl) == 0x50, "BSUtilityShader vtable");

struct BSUtilityShader : public BSShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSUtilityShader();                  // slot 000
    virtual SKD_METHOD bool SetupTechnique(uint32_t globalTechnique /* src: GUESS (medium) */) override; // slot 002  sub_141566710
    virtual SKD_METHOD void RestoreTechnique(unsigned technique) override; // slot 003  sub_141566500
    virtual SKD_METHOD void SetupMaterial(BSShaderMaterial* material) override; // slot 004  sub_141567010
    virtual void RestoreMaterial(BSShaderMaterial* material) override; // slot 005  retail: sub_1415673e0
    virtual void SetupGeometry(void* currentPass, uint32_t flags) override; // slot 006  retail: sub_1415673f0
    virtual SKD_METHOD void RestoreGeometry(BSRenderPass* pass__p /* src: GUESS (low) */, uint32_t renderFlags) override; // slot 007  sub_1415689c0

    // flat union member was: const BSUtilityShader_vtbl* vtbl;             // classhdr: vtable access

    uint32_t currentTechnique;                // 90  std::uint32_t
    uint32_t currentTechniqueMask;            // 94  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSUtilityShader* Construct();            // sub_141566460
    SKD_METHOD void SetupGeometry(BSRenderPass* renderPass /* src: GUESS (medium) */);           // sub_1415673f0
    SKD_METHOD BSUtilityShader* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_141568e30
};

static_assert(sizeof(BSUtilityShader) == 0x98, "BSUtilityShader layout");
static_assert(offsetof(BSUtilityShader, _refCount) == 0x08, "BSUtilityShader layout");
static_assert(offsetof(BSUtilityShader, unk0C) == 0x0C, "BSUtilityShader layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSUtilityShader, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSUtilityShader, __vftable_BSReloadShaderI_) == 0x18, "BSUtilityShader layout");
static_assert(offsetof(BSUtilityShader, shaderType) == 0x20, "BSUtilityShader layout");
static_assert(offsetof(BSUtilityShader, vertexShaders) == 0x28, "BSUtilityShader layout");
static_assert(offsetof(BSUtilityShader, pixelShaders) == 0x58, "BSUtilityShader layout");
static_assert(offsetof(BSUtilityShader, fxpFilename) == 0x88, "BSUtilityShader layout");
static_assert(offsetof(BSUtilityShader, currentTechnique) == 0x90, "BSUtilityShader layout");
static_assert(offsetof(BSUtilityShader, currentTechniqueMask) == 0x94, "BSUtilityShader layout");
